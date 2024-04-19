BUILD_DIR = ./build
SCALA_FILE = $(shell find ./src/main/scala -name '*.scala')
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

TEST ?=
ifeq ($(TEST),)
# ifeq ($(filter $(TEST_GOALS), $(MAKECMDGOALS)),)
include ./script/sim.mk
else
include ./script/tsim.mk
endif

TOPNAME = top
VSRCS = $(abspath $(BUILD_DIR)/$(TOPNAME).v)
BIN = $(abspath $(BUILD_DIR)/$(TOPNAME))

$(BIN): $(VSRCS) $(CSRCS)
	verilator --build --exe -cc -O3 --x-assign unique --x-initial unique --noassert --timing --trace \
	-Wno-lint \
	--top-module $(TOPNAME) --Mdir $(BUILD_DIR)/obj_dir -o $@ \
	$(addprefix -CFLAGS , $(CFLAGS)) \
	$(addprefix -LDFLAGS , $(LDFLAGS)) \
	$^ \


.PHONY: test verilog help reformat checkformat clean

build: $(BIN)
sim: build
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	@echo "Write this Makefile by yourself."
	$(BIN)
-include ../Makefile
