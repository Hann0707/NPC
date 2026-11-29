

#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <vpi_user.h>

#define PMEM_BASE UINT32_C(0x80000000)
#define PMEM_SIZE (128u * 1024u * 1024u)

static uint8_t pmem[PMEM_SIZE];
static uint8_t pmem_bval[PMEM_SIZE];
static uint8_t uart_lcr;

int pmem_load_bin(const char *path) {
    FILE *fp = fopen(path, "rb");

    if (fp == NULL) {
        perror("[pmem] fopen");
        return 0;
    }

    if (fseek(fp, 0, SEEK_END) != 0) {
        perror("[pmem] fseek");
        fclose(fp);
        return 0;
    }

    long size = ftell(fp);

    if (size <= 0 || (uint64_t)size > PMEM_SIZE) {
        fprintf(stderr, "[pmem] invalid image size: %ld\n", size);
        fclose(fp);
        return 0;
    }

    if (fseek(fp, 0, SEEK_SET) != 0) {
        perror("[pmem] fseek");
        fclose(fp);
        return 0;
    }

    size_t nread = fread(pmem, 1, (size_t)size, fp);
    memset(pmem_bval, 0, nread);

    fclose(fp);

    if (nread != (size_t)size) {
        fprintf(stderr, "[pmem] could not read the full image\n");
        return 0;
    }

    printf("[pmem] loaded %zu bytes at 0x%08x\n",
           nread, (unsigned)PMEM_BASE);

    return 1;
}

static int in_pmem(uint32_t addr) {
    return addr >= PMEM_BASE &&
           (addr - PMEM_BASE) < PMEM_SIZE;
}

int pmem_read(int addr) {
    uint32_t a = (uint32_t)addr;

    if (a == UINT32_C(0x10000005)) {
        return (int)(UINT32_C(0x20) << 8);
    }

    if (!in_pmem(a)) {
        fprintf(stderr,
                "[pmem] read outside RAM: 0x%08x\n",
                (unsigned)a);
        return 0;
    }

    uint32_t off = (a - PMEM_BASE) & ~UINT32_C(3);

    
    uint32_t data =
        ((uint32_t)pmem[off + 0] << 0)  |
        ((uint32_t)pmem[off + 1] << 8)  |
        ((uint32_t)pmem[off + 2] << 16) |
        ((uint32_t)pmem[off + 3] << 24);

    return (int)data;
}

void pmem_write(int addr, int data, char wmask) {
    uint32_t a = (uint32_t)addr;
    uint32_t value = (uint32_t)data;
    uint8_t mask = (uint8_t)wmask;

    if (a >= UINT32_C(0x10000000) && a <= UINT32_C(0x10000007)) {
        unsigned lane = a & 3u;
        if ((mask & (1u << lane)) == 0) {
            fprintf(stderr, "[pmem] UART write mask mismatch: 0x%08x\n", (unsigned)a);
            return;
        }
        uint8_t byte = (uint8_t)(value >> (lane * 8));
        if (a == UINT32_C(0x10000003)) {
            uart_lcr = byte;
        } else if (a == UINT32_C(0x10000000) && (uart_lcr & 0x80u) == 0) {
            fputc(byte, stdout);
            fflush(stdout);
        }
        return;
    }

    if (!in_pmem(a)) {
        fprintf(stderr,
                "[pmem] write outside RAM: 0x%08x\n",
                (unsigned)a);
        return;
    }

    uint32_t off = (a - PMEM_BASE) & ~UINT32_C(3);

    for (int i = 0; i < 4; ++i) {
        if (mask & (1u << i)) {
            pmem[off + i] = (uint8_t)(value >> (8 * i));
        }
    }
}

static PLI_INT32 pmem_read_calltf(PLI_BYTE8 *user_data) {
    (void)user_data;
    vpiHandle call = vpi_handle(vpiSysTfCall, NULL);
    vpiHandle args = vpi_iterate(vpiArgument, call);
    if (args == NULL) {
        vpi_printf("[VPI] ERROR: $pmem_read needs addr and data\n");
        vpi_control(vpiFinish, 1);
        return 0;
    }

    vpiHandle addr_arg = vpi_scan(args);//不是参数 是指向verilog参数对象的句柄
    vpiHandle data_arg = vpi_scan(args);
    if (addr_arg == NULL || data_arg == NULL) {
        vpi_printf("[VPI] ERROR: $pmem_read needs addr and data\n");
        vpi_control(vpiFinish, 1);
        return 0;
    }
    //读取verilog对象
    s_vpi_value addr_value;
    addr_value.format = vpiVectorVal;
    vpi_get_value(addr_arg, &addr_value);
    if (addr_value.value.vector[0].bval != 0) {
    vpi_printf("[VPI] ERROR: read address contains X or Z\n");
    vpi_control(vpiFinish, 1);
    return 0;
}
    uint32_t addr = (uint32_t)addr_value.value.vector[0].aval;
    
    //写入erilog对象
    uint32_t data = (uint32_t)pmem_read((int)addr);



s_vpi_value data_value;
s_vpi_vecval data_vector;
data_vector.aval = data;
data_vector.bval = 0;
if (in_pmem(addr)) {
    uint32_t off = (addr - PMEM_BASE) & ~UINT32_C(3);
    data_vector.bval = (uint32_t)pmem_bval[off] |
                       ((uint32_t)pmem_bval[off + 1] << 8) |
                       ((uint32_t)pmem_bval[off + 2] << 16) |
                       ((uint32_t)pmem_bval[off + 3] << 24);
}
data_value.format = vpiVectorVal;
data_value.value.vector = &data_vector;


vpi_put_value(data_arg, &data_value, NULL, vpiNoDelay);

    return 0;
}
static PLI_INT32 pmem_write_calltf(PLI_BYTE8 *user_data) {
    (void)user_data;
    vpiHandle call = vpi_handle(vpiSysTfCall, NULL);
    vpiHandle args = vpi_iterate(vpiArgument, call);
    if (args == NULL) {
        vpi_printf("[VPI] ERROR: $pmem_write needs addr, data and mask\n");
        vpi_control(vpiFinish, 1);
        return 0;
    }

    vpiHandle addr_arg = vpi_scan(args);
    vpiHandle data_arg = vpi_scan(args);
    vpiHandle mask_arg = vpi_scan(args);
    if (addr_arg == NULL || data_arg == NULL || mask_arg == NULL) {
        vpi_printf("[VPI] ERROR: $pmem_write needs addr, data and mask\n");
        vpi_control(vpiFinish, 1);
        return 0;
    }
    if (vpi_get(vpiSize, addr_arg) != 32 ||
        vpi_get(vpiSize, data_arg) != 32 ||
        vpi_get(vpiSize, mask_arg) != 4) {
        vpi_printf("[VPI] ERROR: $pmem_write expects widths 32, 32, 4\n");
        vpi_control(vpiFinish, 1);
        return 0;
    }

    s_vpi_value addr_value;
    addr_value.format = vpiVectorVal;
    vpi_get_value(addr_arg, &addr_value);
    if (addr_value.value.vector[0].bval != 0) {
        vpi_printf("[VPI] ERROR: write address contains X or Z\n");
        vpi_control(vpiFinish, 1);
        return 0;
    }
    uint32_t addr = (uint32_t)addr_value.value.vector[0].aval;

    s_vpi_value data_value;
    data_value.format = vpiVectorVal;
    vpi_get_value(data_arg, &data_value);
    uint32_t data_bval = (uint32_t)data_value.value.vector[0].bval;
    uint32_t data = (uint32_t)data_value.value.vector[0].aval;

    s_vpi_value mask_value;
    mask_value.format = vpiVectorVal;
    vpi_get_value(mask_arg, &mask_value);
    if (((uint32_t)mask_value.value.vector[0].bval & UINT32_C(0x0f)) != 0) {
        vpi_printf("[VPI] ERROR: write mask contains X or Z\n");
        vpi_control(vpiFinish, 1);
        return 0;
    }
    uint32_t mask = (uint32_t)mask_value.value.vector[0].aval & UINT32_C(0x0f);

    if (in_pmem(addr)) {
        uint32_t off = (addr - PMEM_BASE) & ~UINT32_C(3);
        for (unsigned i = 0; i < 4; ++i) {
            if (mask & (1u << i)) {
                pmem_bval[off + i] = (uint8_t)(data_bval >> (8 * i));
            }
        }
    } else if (data_bval & (UINT32_C(0xff) << ((addr & 3u) * 8))) {
        vpi_printf("[VPI] ERROR: MMIO write contains X or Z: 0x%08x\n", (unsigned)addr);
        vpi_control(vpiFinish, 1);
        return 0;
    }

    pmem_write((int)addr, (int)data, (char)mask);
    return 0;
}

static PLI_INT32 pmem_init_calltf(PLI_BYTE8 *user_data) {
    (void)user_data;

    vpiHandle call = vpi_handle(vpiSysTfCall, NULL);
    vpiHandle args = vpi_iterate(vpiArgument, call);

    if (args == NULL) {
        vpi_printf("[VPI] ERROR: $pmem_init needs path and status\n");
        vpi_control(vpiFinish, 1);
        return 0;
    }

    vpiHandle path_arg = vpi_scan(args);

    if (path_arg == NULL) {
        vpi_printf("[VPI] ERROR: $pmem_init needs path and status\n");
        vpi_control(vpiFinish, 1);
        return 0;
    }

    vpiHandle status_arg = vpi_scan(args);

    if (status_arg == NULL) {
        vpi_printf("[VPI] ERROR: $pmem_init needs path and status\n");
        vpi_control(vpiFinish, 1);
        return 0;
    }

    s_vpi_value path_value;
    path_value.format = vpiStringVal;
    vpi_get_value(path_arg, &path_value);

    int ok = 0;

    if (path_value.value.str != NULL) {
        ok = pmem_load_bin(path_value.value.str);
    }

    s_vpi_value status_value;
    status_value.format = vpiIntVal;
    status_value.value.integer = ok;

    vpi_put_value(status_arg, &status_value, NULL, vpiNoDelay);

    return 0;
}

static void register_pmem_read(void) {
    s_vpi_systf_data task = {0};

    task.type = vpiSysTask;
    task.tfname = "$pmem_read";
    task.calltf = pmem_read_calltf;

    vpi_register_systf(&task);
}


static void register_pmem_write(void) {
    s_vpi_systf_data task = {0};

    task.type = vpiSysTask;
    task.tfname = "$pmem_write";
    task.calltf = pmem_write_calltf;

    vpi_register_systf(&task);
}

static void register_pmem_init(void) {
    s_vpi_systf_data task = {0};

    task.type = vpiSysTask;
    task.tfname = "$pmem_init";
    task.calltf = pmem_init_calltf;

    vpi_register_systf(&task);
}

void (*vlog_startup_routines[])(void) = {
    register_pmem_read,
    register_pmem_write,
    register_pmem_init,
    NULL
};