BUILD_DIR = ./build

PRJ = playground

test:
	mill -i $(PRJ).test

verilog:
	$(call git_commit, "generate verilog")
	mkdir -p $(BUILD_DIR)
	mill -i $(PRJ).runMain Elaborate --target-dir $(BUILD_DIR)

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

TOPNAME := $(value TOPNAME)
CSRCS = ./main.cpp 
VSRCS = $(abspath $(BUILD_DIR)/$(TOPNAME).sv)
BIN = $(abspath $(BUILD_DIR)/$(TOPNAME))

$(BIN):verilog $(VSRCS) $(CSRCS) 
	@echo "### VERILATING ###"
	verilator  --trace --x-initial-edge \
	-cc $(VSRCS) --exe $(CSRCS)
    
build: $(BIN)

sim: build
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	@echo "### RUN ###"
	make -C obj_dir -f V$(TOPNAME).mk V$(TOPNAME)
	./obj_dir/V$(TOPNAME) +verilator+rand+reset+0

wave: sim 
	@echo "### WAVE ###"
	gtkwave waveform.vcd

-include ../Makefile
