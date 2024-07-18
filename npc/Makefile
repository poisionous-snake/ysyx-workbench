BUILD_DIR = ./build

PRJ = playground

test:
	mill -i $(PRJ).test

verilog:
	$(call git_commit, "generate verilog")
	mkdir -p $(BUILD_DIR)
	mill -i $(PRJ).runMain Elaborate -td $(BUILD_DIR) --split-verilog 
#使用 -td $(BUILD_DIR) 和 --target-dir $(BUILD_DIR) 都无法将.sv文件生成到指定目录中  
#mv ./Top.sv ./build

help:
	mill -i $(PRJ).runMain Elaborate --help

reformat: #使用Scala风格推荐的代码格式
	mill -i __.reformat

checkformat:
	mill -i __.checkFormat

clean:
	-rm -rf $(BUILD_DIR) 
	-rm -rf obj_dir

.PHONY: test verilog help reformat checkformat clean

include ./scripts/sim.mk

ALL := $(value ALL)
CSRCS += ./npc-main.cpp  
CSRCS += /home/yzy/ysyx-workbench/npc/csrc/cpu/difftest/dut.cpp
VSRCS = $(abspath $(BUILD_DIR)/Top.sv)
BIN = $(abspath $(BUILD_DIR)/VTop)
 
$(BIN):verilog $(VSRCS) $(CSRCS) 
# sed -i '/dpic.v/d' ./build/Top.sv
# sed -i '/ifu-dpic.sv/d' ./build/Top.sv
# sed -i '/lsu-dpic.sv/d' ./build/Top.sv
# sed -i '/Ebreak.sv/d' ./build/Top.sv
	@echo "### VERILATING ###"
	verilator -sv $(VSRCS) --trace -cc -O3 --top-module Top $(addprefix -CFLAGS , $(CFLAGS)) \
    $(addprefix -LDFLAGS , $(LDFLAGS)) --exe $(CSRCS)  
    
build: $(BIN) 

ARGS = --diff=$(NEMU_HOME)/build/riscv32-nemu-interpreter-so

sim: build
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	@echo "### RUN ###"
	make -C obj_dir -f VTop.mk VTop
	./obj_dir/VTop $(ARGS) /home/yzy/ysyx-workbench/am-kernels/tests/cpu-tests/build/$(ALL)-riscv32e-npc.bin

run:
	./obj_dir/VTop $(ARGS) /home/yzy/ysyx-workbench/am-kernels/tests/cpu-tests/build/$(ALL)-riscv32e-npc.bin
wave: sim 
	@echo "### WAVE ###"
	gtkwave waveform.vcd

-include ../Makefile
