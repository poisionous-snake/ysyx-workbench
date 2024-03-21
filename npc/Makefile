all:

sim:
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	@rm -rf obj_dir
	verilator  --Wall --cc --trace --exe --build vsrc/top.v csrc/main.cpp
			
wave:

PHONEY:clean

clean:

include ../Makefile
include $(NVBOARD_HOME)/scripts/nvboard.mk
