#pragma once

#include <cstdint>
#include <cstdio>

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
