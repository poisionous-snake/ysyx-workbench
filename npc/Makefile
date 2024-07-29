BUILD_DIR = ./build

PRJ = playground

test:
	mill -i $(PRJ).test

verilog:
	$(call git_commit, "generate verilog")
	mkdir -p $(BUILD_DIR)
	mill -i $(PRJ).runMain Elaborate 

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

ALL := $(value ALL)
CSRCS += ./npc-main.cpp  
VSRCS = $(shell find $(abspath ./build) -name "*.sv")
BIN = $(abspath $(BUILD_DIR)/VTop)
 
$(BIN):verilog $(VSRCS) $(CSRCS) 
	@echo "### VERILATING ###"
	verilator -sv $(VSRCS) --trace-fst -cc -O2 --top-module Top $(addprefix -CFLAGS , $(CFLAGS)) \
    $(addprefix -LDFLAGS , $(LDFLAGS)) --exe $(CSRCS)  
    
build: $(BIN) 

ARGS = --diff=$(NEMU_HOME)/build/riscv32-nemu-interpreter-so
ARGS += --log=$(NPC_HOEM)/build/npc-log.txt

sim: build
	touch ./build/npc-log.txt
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	@echo "### RUN ###"
	make -C obj_dir -f VTop.mk VTop
	./obj_dir/VTop $(ARGS) /home/yzy/ysyx-workbench/am-kernels/tests/cpu-tests/build/$(ALL)-riscv32e-npc.bin

run:
	./obj_dir/VTop $(ARGS) /home/yzy/ysyx-workbench/am-kernels/tests/cpu-tests/build/$(ALL)-riscv32e-npc.bin

AM_ARGS ?= 
AM_IMG ?= 

am_run: 
	./obj_dir/VTop $(AM_ARGS) $(AM_IMG)	

wave: sim 
	@echo "### WAVE ###"
	gtkwave waveform.fst

-include ../Makefile
