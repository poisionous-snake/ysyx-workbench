CSRCS += $(shell find $(abspath ./csrc) -name "*.c" -or -name "*.cc" -or -name "*.cpp")

#include path
INC_PATH = $(abspath ./csrc/include)
INC_PATH += $(abspath ./csrc/riscv32/include)
#include path for ysyxSoC
# INC_PATH += $(abspath /home/yzy/ysyx-workbench/ysyxSoC/perip/uart16550/rtl)
# INC_PATH += $(abspath /home/yzy/ysyx-workbench/ysyxSoC/perip/spi/rtl)

CFLAGS += $(addprefix -I, $(INC_PATH))
CFLAGS += $(shell llvm-config --cxxflags) -fPIE # llvm
CFLAGS := $(filter-out -D__STDC_FORMAT_MACROS, $(CFLAGS)) # lib verilator has define this macro
LDFLAGS += -lreadline $(shell llvm-config --libs) # llvm
LDFLAGS += -lSDL2 # sdl
LDFLAGS += -ldl
LDFLAGS += -pie