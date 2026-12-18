#include "Vtop.h"
#include "Vtop__Dpi.h"
#include "pmem.h"
#include <cstdlib>
#include <cstring>

static bool is_ebreak = false;
static int trap_pc, trap_a0;

bool emu_load_bin(const char *path);
void inst_cycle(int *end, uint64_t cycle);
uint32_t get_pc();
uint32_t *get_ref();
uint8_t *get_mem();

static bool check_commit(Vtop &dut, uint64_t cycle) {
    uint32_t pc = get_pc();
    int end = 0;
    inst_cycle(&end, cycle);
    if (dut.pc != get_pc() || is_ebreak != end) {
        std::fprintf(stderr, "DiffTest pc=0x%08x: next pc DUT=0x%08x REF=0x%08x, ebreak DUT=%d REF=%d\n",
                     pc, dut.pc, get_pc(), is_ebreak, end);
        return false;
    }
    for (int i = 0; i < 16; ++i) {
        dut.dbg_raddr = i;
        dut.eval();
        if (dut.dbg_rdata != get_ref()[i]) {
            std::fprintf(stderr, "DiffTest pc=0x%08x: x%d DUT=0x%08x REF=0x%08x\n",
                         pc, i, dut.dbg_rdata, get_ref()[i]);
            return false;
        }
    }
    return true;
}

extern "C" int pmem_read(int addr) {
    uint32_t data;
    if (!read_memory(addr, data)) std::exit(1);
    return data;
}

extern "C" void pmem_write(int addr, int data, char mask) {
    if (!write_memory(addr, data, mask)) std::exit(1);
}

extern "C" void is_ebreak_dpi(int pc, int a0) {
    is_ebreak = true;
    trap_pc = pc;
    trap_a0 = a0;
}

int main(int argc, char **argv) {
    if (argc < 2) {
        std::fprintf(stderr, "用法: %s 程序.bin\n", argv[0]);
        return 1;
    }
    if (!load_program(argv[1])) return 1;
    if (!emu_load_bin(argv[1])) return 1;
    Verilated::commandArgs(argc, argv);
    Vtop dut;
    dut.rst = 1;
    dut.clk = 0;
    dut.eval();
    dut.clk = 1;
    dut.eval();
    if (dut.pc != MEM_BASE) {
        std::fprintf(stderr, "复位 PC 错误: 0x%08x\n", dut.pc);
        return 1;
    }
    dut.rst = 0;
    for (uint64_t cycle = 0; cycle < 1000000000ULL && !is_ebreak; ++cycle) {
        dut.clk = 0;
        dut.eval();
        // 在上升沿前采样提交信号，写回后再比较。
        bool will_commit = dut.inst_valid;
        dut.clk = 1;
        dut.eval();
        if (will_commit && !check_commit(dut, cycle)) return 1;
    }
    dut.final();
    if (!is_ebreak) {
        std::fprintf(stderr, "仿真超时: pc=0x%08x\n", dut.pc);
        return 1;
    }
    uint8_t *ref_mem = get_mem();
    if (std::memcmp(memory, ref_mem, MEM_SIZE) != 0) {
        for (uint32_t i = 0; i < MEM_SIZE; ++i) {
            if (memory[i] != ref_mem[i]) {
                std::fprintf(stderr, "DiffTest addr=0x%08x: DUT=0x%02x REF=0x%02x\n",
                             MEM_BASE + i, memory[i], ref_mem[i]);
                return 1;
            }
        }
    }
    std::puts("DiffTest passed");
    std::printf("HIT %s TRAP at pc = 0x%08x, a0 = 0x%08x\n",
                trap_a0 == 0 ? "GOOD" : "BAD", (unsigned)trap_pc, (unsigned)trap_a0);
    return trap_a0 == 0 ? 0 : 1;
}
