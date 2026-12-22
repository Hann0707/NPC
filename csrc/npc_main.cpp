#include "Vtop.h"
#include "Vtop__Dpi.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

// minirvEMU.cpp 提供的接口
bool emu_load_bin(const char *path);
void inst_cycle(int *end, uint64_t cycle);
uint32_t get_pc();
uint32_t *get_ref();
uint8_t *get_mem();

// NPC 的内存和串口
static const uint32_t mem_base = 0x80000000u;
static uint8_t mem[128 * 1024 * 1024];
static uint8_t uart_lcr = 0;

// NPC 执行 ebreak 时，通过 DPI 记录当前 PC 和 a0
static bool is_ebreak = false;
static uint32_t trap_pc = 0;
static uint32_t trap_a0 = 0;
//这个函数在npc调用 遇到isebreak用来取出pc和a0
extern "C" void is_ebreak_dpi(int pc, int a0) {
    is_ebreak = true;//设置的仿真结束标志
    trap_pc = pc;
    trap_a0 = a0;
}

extern "C" int pmem_read(int addr) {
    // 串口状态寄存器位于第 1 号字节，LSU 从 [15:8] 取出 0x20
    //lbu是从内存取32位 然后再根据地址的低两位取出对应的字节 这里是为了模拟lbu指令
    if (addr == 0x10000005) {
        return 0x20 << 8;
    }

    // 把物理地址转换成数组下标，再按 4 字节对齐
    uint32_t offset = (uint32_t)addr - mem_base;
    if (offset >= sizeof(mem)) {
        fprintf(stderr, "非法读地址: 0x%08x\n", (uint32_t)addr);
        exit(1);
    }

    offset &= ~3u;
    return  (uint32_t)mem[offset]
         | ((uint32_t)mem[offset + 1] << 8)
         | ((uint32_t)mem[offset + 2] << 16)
         | ((uint32_t)mem[offset + 3] << 24);
}

extern "C" void pmem_write(int waddr, int wdata, char wmask) {
    uint32_t data = (uint32_t)wdata;

    // 串口写入
    if (waddr >= 0x10000000 && waddr <= 0x10000007) {
        int i = waddr & 3;
        if (!(wmask & (1 << i))) {
            fprintf(stderr, "UART 写掩码错误: 0x%08x mask=0x%x\n", waddr, (uint8_t)wmask);
            exit(1);
        }

        uint8_t byte = (data >> (8 * i)) & 0xff;
        if (waddr == 0x10000003) {
            uart_lcr = byte;
        } else if (waddr == 0x10000000 && !(uart_lcr & 0x80)) {
            // LCR 的最高位为 1 时，写这个地址是设置波特率
            putchar(byte);
            fflush(stdout);
        }
        return;
    }

    // 普通内存写入，wmask 的第 i 位决定是否写第 i 个字节
    uint32_t offset = (uint32_t)waddr - mem_base;
    if (offset >= sizeof(mem)) {
        fprintf(stderr, "非法写地址: 0x%08x\n", (uint32_t)waddr);
        exit(1);
    }

    offset &= ~3u;
    for (int i = 0; i < 4; i++) {
        if (wmask & (1 << i)) {
            mem[offset + i] = (data >> (8 * i)) & 0xff;
        }
    }
}

static bool load_bin(const char *path) {
    FILE *fp = fopen(path, "rb");
    if (!fp) {
        perror(path);
        return false;
    }

    if (fseek(fp, 0, SEEK_END) != 0) {
        fclose(fp);
        return false;
    }
    long size = ftell(fp);
    if (size <= 0 || (size_t)size > sizeof(mem)) {
        fprintf(stderr, "无法加载镜像: %s\n", path);
        fclose(fp);
        return false;
    }

    rewind(fp);
    size_t n = fread(mem, 1, size, fp);
    fclose(fp);
    if (n != (size_t)size) {
        fprintf(stderr, "镜像读取不完整\n");
        return false;
    }

    printf("loaded %zu bytes to 0x%08x\n", n, mem_base);
    return true;
}

// NPC 每提交一条指令，EMU 就执行一条，然后比较两边的状态
static bool check_commit(Vtop &dut, uint64_t cycle) {
    uint32_t pc = get_pc();  // EMU 执行前的 PC，用于定位出错的指令
    int ref_ebreak = 0;
    inst_cycle(&ref_ebreak, cycle);

    // 此时两边都执行完了这条指令，比较下一条 PC 和 ebreak
    uint32_t ref_pc = get_pc();
    if (dut.pc != ref_pc || is_ebreak != ref_ebreak) {
        fprintf(stderr, "DiffTest pc=0x%08x: next pc DUT=0x%08x REF=0x%08x, "
                        "ebreak DUT=%d REF=%d\n",
                pc, dut.pc, ref_pc, is_ebreak, ref_ebreak);
        return false;
    }

    // 通过调试端口依次读出 NPC 的 x0 ~ x15
    uint32_t *ref_reg = get_ref();
    for (int i = 0; i < 16; i++) {
        dut.dbg_raddr = i;
        dut.eval();
        if (dut.dbg_rdata != ref_reg[i]) {
            fprintf(stderr, "DiffTest pc=0x%08x: x%d DUT=0x%08x REF=0x%08x\n",
                    pc, i, dut.dbg_rdata, ref_reg[i]);
            return false;
        }
    }
    return true;
}

// 程序结束后，只比较一次完整内存
static bool check_memory() {
    uint8_t *ref_mem = get_mem();
    for (uint32_t i = 0; i < sizeof(mem); i++) {
        if (mem[i] != ref_mem[i]) {
            fprintf(stderr, "DiffTest addr=0x%08x: DUT=0x%02x REF=0x%02x\n",
                    mem_base + i, mem[i], ref_mem[i]);
            return false;
        }
    }
    return true;
}

int main(int argc, char **argv) {
    // 1. NPC 和 EMU 各自加载同一个程序
    if (argc < 2) {
        fprintf(stderr, "用法: %s 程序.bin\n", argv[0]);
        return 1;
    }
    const char *bin = argv[1];
    if (!load_bin(bin)) return 1;
    if (!emu_load_bin(bin)) return 1;

    // 2. 复位 NPC
    Verilated::commandArgs(argc, argv);
    Vtop dut;
    dut.rst = 1;
    dut.clk = 0;
    dut.eval();
    dut.clk = 1;
    dut.eval();
    dut.rst = 0;

    if (dut.pc != mem_base) {
        fprintf(stderr, "复位 PC 错误: 0x%08x\n", dut.pc);
        return 1;
    }

    // 3. 每次循环走一个时钟周期
    for (uint64_t cycle = 0; cycle < 1000000000ULL; cycle++) {
        dut.clk = 0;
        dut.eval();
        bool will_commit = dut.inst_valid;  // 上升沿前保存提交信号

        dut.clk = 1;
        dut.eval();  // 上升沿后，PC 和寄存器已更新

        if (will_commit) {
            if (!check_commit(dut, cycle)) {
                return 1;
            }
        }
        if (is_ebreak) break;  // ebreak 也要先做完 DiffTest
    }
    dut.final();

    // 4. 检查最终内存和程序返回值
    if (!is_ebreak) {
        fprintf(stderr, "仿真超时: pc=0x%08x\n", dut.pc);
        return 1;
    }
    if (!check_memory()) return 1;
    printf("DiffTest passed\n");

    if (trap_a0 == 0) {
        printf("HIT GOOD TRAP at pc = 0x%08x, a0 = 0x%08x\n", trap_pc, trap_a0);
        return 0;
    }
    printf("HIT BAD TRAP at pc = 0x%08x, a0 = 0x%08x\n", trap_pc, trap_a0);
    return 1;
}
