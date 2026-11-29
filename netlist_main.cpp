#include "VNPC_standalone.h"
#include "verilated.h"

#include <cstdint>
#include <cstdio>
#include <cstdlib>

static const uint32_t MEM_BASE = 0x80000000u;
static const uint32_t MEM_SIZE = 128u * 1024u * 1024u;
static uint8_t memory[MEM_SIZE];
static uint8_t uart_lcr = 0;

static bool load_program(const char *path) {
    FILE *file = std::fopen(path, "rb");
    if (file == nullptr) {
        std::perror("打开程序失败");
        return false;
    }
    if (std::fseek(file, 0, SEEK_END) != 0) {
        std::fclose(file);
        return false;
    }
    long size = std::ftell(file);
    if (size <= 0 || static_cast<uint64_t>(size) > MEM_SIZE ||
        std::fseek(file, 0, SEEK_SET) != 0) {
        std::fprintf(stderr, "程序大小无效或文件定位失败\n");
        std::fclose(file);
        return false;
    }
    size_t count = std::fread(memory, 1, static_cast<size_t>(size), file);
    std::fclose(file);
    if (count != static_cast<size_t>(size)) {
        std::fprintf(stderr, "程序读取不完整\n");
        return false;
    }
    std::printf("已加载 %zu 字节，起始地址 0x%08x\n", count, MEM_BASE);
    return true;
}

static bool read_memory(uint32_t addr, uint32_t &data) {
    if (addr == 0x10000005u) {
        data = 0x00002000u;
        return true;
    }
    if (addr < MEM_BASE || addr - MEM_BASE >= MEM_SIZE) {
        std::fprintf(stderr, "非法读地址: 0x%08x\n", addr);
        return false;
    }
    uint32_t off = (addr - MEM_BASE) & ~3u;
    data = static_cast<uint32_t>(memory[off]) |
           (static_cast<uint32_t>(memory[off + 1]) << 8) |
           (static_cast<uint32_t>(memory[off + 2]) << 16) |
           (static_cast<uint32_t>(memory[off + 3]) << 24);
    return true;
}

static bool write_memory(uint32_t addr, uint32_t data, uint8_t mask) {
    if (addr >= 0x10000000u && addr <= 0x10000007u) {
        unsigned lane = addr & 3u;
        if ((mask & (1u << lane)) == 0) {
            std::fprintf(stderr, "UART 写掩码错误: 0x%08x mask=0x%x\n", addr, mask);
            return false;
        }
        uint8_t byte = static_cast<uint8_t>(data >> (lane * 8));
        if (addr == 0x10000003u) {
            uart_lcr = byte;
        } else if (addr == 0x10000000u && (uart_lcr & 0x80u) == 0) {
            std::putchar(byte);
            std::fflush(stdout);
        }
        return true;
    }
    if (addr < MEM_BASE || addr - MEM_BASE >= MEM_SIZE) {
        std::fprintf(stderr, "非法写地址: 0x%08x\n", addr);
        return false;
    }
    uint32_t off = (addr - MEM_BASE) & ~3u;
    for (unsigned i = 0; i < 4; ++i) {
        if (mask & (1u << i)) {
            memory[off + i] = static_cast<uint8_t>(data >> (8 * i));
        }
    }
    return true;
}

int main(int argc, char **argv) {
    if (argc < 2 || argc > 3) {
        std::fprintf(stderr, "用法: %s 程序.bin [最大周期数]\n", argv[0]);
        return 1;
    }
    uint64_t max_cycles = 1000000000ULL;
    if (argc == 3) {
        char *end = nullptr;
        max_cycles = std::strtoull(argv[2], &end, 10);
        if (argv[2][0] == '-' || end == argv[2] || *end != '\0' || max_cycles == 0) {
            std::fprintf(stderr, "最大周期数必须是正整数\n");
            return 1;
        }
    }
    if (!load_program(argv[1])) return 1;

    Verilated::commandArgs(argc, argv);
    VNPC_standalone dut;
    dut.clock = 0;
    dut.reset = 1;
    dut.io_ifu_respValid = 0;
    dut.io_ifu_rdata = 0;
    dut.io_lsu_respValid = 0;
    dut.io_lsu_rdata = 0;
    dut.dbg_raddr = 10;
    dut.eval();

    for (int i = 0; i < 2; ++i) {
        dut.clock = 1;
        dut.eval();
        dut.clock = 0;
        dut.eval();
    }
    if (dut.pc != MEM_BASE) {
        std::fprintf(stderr, "复位 PC 错误: 0x%08x\n", dut.pc);
        dut.final();
        return 1;
    }
    dut.reset = 0;

    for (uint64_t cycle = 0; cycle < max_cycles; ++cycle) {
        dut.clock = 0;
        dut.eval();

        if (dut.is_ebreak) {
            std::printf("\nebreak: pc=0x%08x a0=0x%08x cycles=%llu\n",
                        dut.pc, dut.dbg_rdata, static_cast<unsigned long long>(cycle));
            bool good = dut.dbg_rdata == 0;
            std::puts(good ? "HIT GOOD TRAP" : "HIT BAD TRAP");
            dut.final();
            return good ? 0 : 1;
        }

        bool ifu_request = dut.io_ifu_reqValid;
        bool lsu_request = dut.io_lsu_reqValid;
        bool lsu_write = dut.io_lsu_wen;
        uint32_t ifu_data = 0;
        uint32_t lsu_data = 0;
        if (ifu_request && !read_memory(dut.io_ifu_addr, ifu_data)) {
            dut.final();
            return 1;
        }
        if (lsu_request) {
            bool ok;
            if (lsu_write) {
                ok = write_memory(dut.io_lsu_addr, dut.io_lsu_wdata, dut.io_lsu_wmask);
            } else {
                ok = read_memory(dut.io_lsu_addr, lsu_data);
            }
            if (!ok) {
                dut.final();
                return 1;
            }
        }

        // NPC 在此上升沿采样上一周期的响应；新响应在上升沿之后提供。
        dut.clock = 1;
        dut.eval();
        dut.io_ifu_respValid = ifu_request;
        if (ifu_request) dut.io_ifu_rdata = ifu_data;
        dut.io_lsu_respValid = lsu_request;
        if (lsu_request && !lsu_write) dut.io_lsu_rdata = lsu_data;
    }

    std::fprintf(stderr, "仿真超时: pc=0x%08x, cycles=%llu\n",
                 dut.pc, static_cast<unsigned long long>(max_cycles));
    dut.final();
    return 1;
}
