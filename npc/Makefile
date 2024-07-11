include 
BUILD_DIR = ./build

PRJ = playground

test:
	mill -i $(PRJ).test

verilog:
	$(call git_commit, "generate verilog")
	mkdir -p $(BUILD_DIR)
	mill -i $(PRJ).runMain Elaborate --target-dir=$(BUILD_DIR)

help:
	mill -i $(PRJ).runMain Elaborate --help

reformat:
	mill -i __.reformat

checkformat:
	mill -i __.checkFormat

clean:
	-rm -rf $(BUILD_DIR)
	-rm -rf obj_dir

.PHONY: test verilog help reformat checkformat clean

ALL := $(value ALL)
CSRCS = ./main.cpp  
#CSRCS += $(shell find $(abspath ./csrc ./csrc/utlis ./csrc/monitor) -name "*.c" -or -name "*.cc" -or -name "*.cpp")
#CSRCS += $(shell find $(abspath ./csrc) -name "*.c" )
#CSRCS += ./csrc/step.c
VSRCS = $(abspath $(BUILD_DIR)/Top.sv)
BIN = $(abspath $(BUILD_DIR)/VTop)
LDFLAGS += -lreadline 

$(BIN):verilog $(VSRCS) $(CSRCS) 
	@echo "### VERILATING ###"
	sed -i -e '/define ENABLE_INITIAL_MEM_/d' /home/yzy/ysyx-workbench/npc/build/Top.sv
	verilator  -sv $(VSRCS) --trace  -cc -LDFLAGS -lreadline\
	 --exe $(CSRCS)  
    
build: $(BIN)

sim: build
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	@echo "### RUN ###"
	make -C obj_dir -f VTop.mk  VTop
	./obj_dir/VTop /home/yzy/ysyx-workbench/am-kernels/tests/cpu-tests/build/$(ALL)-riscv32e-npc.bin 

run: ./obj_dir/VTop
	./obj_dir/VTop /home/yzy/ysyx-workbench/am-kernels/tests/cpu-tests/build/$(ALL)-riscv32e-npc.bin

wave: sim 
	@echo "### WAVE ###"
	gtkwave waveform.vcd

-include ../Makefile
