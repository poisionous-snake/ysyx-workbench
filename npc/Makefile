include $(NVBOARD_HOME)/scripts/nvboard.mk
BUILD_DIR = ./build

PRJ = playground

test:
	mill -i $(PRJ).test

verilog: 
	$(call git_commit, "generate verilog")
	mkdir -p $(BUILD_DIR)
	@echo "### Emiting Verilog ###"
	mill --mill-version 0.12.5 -i $(PRJ).runMain Elaborate
	sed -i '/firrtl_black_box_resource_files.f/, $$d' $(BUILD_DIR)/ysyx_23060217.sv
	@echo "### Finished ###"

help:
	mill -i $(PRJ).runMain Elaborate --help

reformat: #使用Scala风格推荐的代码格式
	mill -i __.reformat

checkformat:
	mill -i __.checkFormat

clean:
	-rm -rf $(BUILD_DIR)
	-rm -rf obj_dir
	-rm -rf waveform.fst

.PHONY: test verilog help reformat checkformat clean

include ./scripts/sim.mk  

CSRCS += ./npc-main.cpp
VSRCS = $(shell find $(abspath ./build) -name "*.sv")
VSRCS += $(shell find $(abspath /home/yzy/ysyx-workbench/ysyxSoC/perip) -name "*.v")
VSRCS += /home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v
BIN = $(abspath $(BUILD_DIR)/V$(TOP))
TOP = ysyxSoCFull

$(BIN): verilog $(VSRCS) $(CSRCS) 
	@echo "### VERILATING ###"
	verilator --lint-only \
	-I/home/yzy/ysyx-workbench/ysyxSoC/perip/uart16550/rtl -I/home/yzy/ysyx-workbench/ysyxSoC/perip/spi/rtl \
	-sv $(VSRCS) --autoflush --x-assign fast --x-initial fast --trace-fst --timescale "1ns/1ns" --no-timing -cc -O3 --top-module ysyxSoCFull \
	-Wall \
	-Wno-DECLFILENAME \
	$(addprefix -CFLAGS , $(CFLAGS)) \
	$(addprefix -LDFLAGS , $(LDFLAGS)) --exe $(CSRCS)  
    
build: $(BIN) 

ARGS = --diff=$(NEMU_HOME)/build/riscv32-nemu-interpreter-so
ARGS += --log=$(NPC_HOME)/build/npc-log.txt

sim: build
	touch ./build/npc-log.txt
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	@echo "### RUN ###"
	make -C obj_dir -f V$(TOP).mk V$(TOP)
	./obj_dir/V$(TOP) $(ARGS) /home/yzy/ysyx-workbench/am-kernels/tests/cpu-tests/build/$(ALL)-ysyxSoC.bin

run:
	./obj_dir/V$(TOP) $(ARGS) /home/yzy/ysyx-workbench/am-kernels/tests/cpu-tests/build/$(ALL)-ysyxSoC.bin

AM_ARGS ?= 
AM_IMG ?= 

am_run: 
	./obj_dir/V$(TOP) $(AM_ARGS) $(AM_IMG)	

wave: sim 
	@echo "### WAVE ###"
	gtkwave waveform.fst

perf: 
	find build -type f -name "*.sv" -exec sed -i '/dpic_ebreak()\|skip_ref()\|inst_type_trace\|ifu_latency_trace\|lsu_latency_trace\|icache_trace/d' {} +
	find build -type f -name "*.sv" -exec sed -i -z 's/import "DPI-C" function[^;]*);//g' {} +
	make -C ~/yosys-sta sta

-include ../Makefile
