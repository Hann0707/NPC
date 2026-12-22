.DEFAULT_GOAL := sim

MODE ?= soc
RANDOM_DELAY ?= 0
VSRC := $(filter-out vsrc/top.v vsrc/ysyx_100025070.v,$(wildcard vsrc/*.v))

ifeq ($(MODE),npc)
SIM_DIR := obj_dir/npc
CSRC := csrc/npc_main.cpp csrc/minirvEMU.cpp

sim:
	mkdir -p $(SIM_DIR)
	verilator --cc --exe --build -j 0 -Wall -Wno-fatal \
	  --Mdir $(SIM_DIR) --top-module top -GRANDOM_DELAY=$(RANDOM_DELAY) \
	  vsrc/top.v $(VSRC) $(abspath $(CSRC)) -o sim

else ifeq ($(MODE),soc)
SIM_DIR := obj_dir
VSRC += $(shell find ../ysyxSoC/perip -type f \( -name '*.v' -o -name '*.sv' \))
CSRC := csrc/main.cpp
INC_DIRS := -I../ysyxSoC/perip/uart16550/rtl \
            -I../ysyxSoC/perip/spi/rtl
# NVBoard 的约束文件和自动生成的引脚绑定代码
NXDC_FILE := constr/SimTop.nxdc
AUTO_BIND := $(abspath build/auto_bind.cpp)

include $(NVBOARD_HOME)/scripts/nvboard.mk

$(AUTO_BIND): $(NXDC_FILE)
	mkdir -p build
	python3 $(NVBOARD_HOME)/scripts/auto_pin_bind.py $(NXDC_FILE) $(AUTO_BIND)

sim: $(AUTO_BIND) $(NVBOARD_ARCHIVE)
	verilator --cc --exe --build -j 0 -Wall -Wno-fatal \
	  --top-module SimTop --timescale "1ns/1ns" --no-timing \
	  -D__VERILOG__ -DPDK_BEHAV -D__UART_TO_CONSOLE__ -DNPC_RANDOM_DELAY=$(RANDOM_DELAY) \
	  $(INC_DIRS) ../ysyxSoC/ready-to-run/minirv/ElaborateTop.v $(VSRC) $(CSRC) $(AUTO_BIND) $(NVBOARD_ARCHIVE) \
	  -CFLAGS "-I$(NVBOARD_USR_INC)" -LDFLAGS "$(LDFLAGS)" -o sim

else
$(error MODE 请选择 npc 或 soc)
endif

run: sim
	./$(SIM_DIR)/sim $(ARGS)

clean:
	rm -rf obj_dir build

.PHONY: sim run clean

IVERILOG_DIR := obj_dir/iverilog
NPC_STANDALONE_RTL ?= $(HOME)/ecc/NPC_wangbiao/rtl/NPC_standalone.v
IMAGE ?= ../am-kernels/tests/cpu-tests/build/dummy-minirv-npc.bin
IVERILOG_RTL := iverilog_test/iverilog_npc.v $(NPC_STANDALONE_RTL) \
                $(addprefix vsrc/,$(addsuffix .v,NPC IFU IDU EXU LSU WBU regfile))

$(IVERILOG_DIR):
	mkdir -p "$@"

$(IVERILOG_DIR)/pmem_read.vpi: csrc/pmem_read.c | $(IVERILOG_DIR)
	cd "$(IVERILOG_DIR)" && iverilog-vpi "$(abspath $<)"

$(IVERILOG_DIR)/npc_test.vvp: $(IVERILOG_RTL) | $(IVERILOG_DIR)
	iverilog -g2012 -s iverilog_top -o "$@" $^

iverilog-run: $(IVERILOG_DIR)/pmem_read.vpi $(IVERILOG_DIR)/npc_test.vvp
	vvp -M"$(IVERILOG_DIR)" -m pmem_read "$(IVERILOG_DIR)/npc_test.vvp" "+image=$(IMAGE)"

.PHONY: iverilog-run
