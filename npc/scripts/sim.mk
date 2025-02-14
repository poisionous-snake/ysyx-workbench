CSRCS += $(shell find $(abspath ./csrc) -name "*.c" -or -name "*.cc" -or -name "*.cpp")

#include path
INC_PATH = $(abspath ./csrc/include)
INC_PATH += $(abspath ./csrc/riscv32/include)
#include path for NVBoard
INC_PATH += $(abspath $(NVBOARD_HOME)/usr/include)

CFLAGS += $(addprefix -I, $(INC_PATH))
CFLAGS += $(shell llvm-config --cxxflags) -fPIE # llvm
CFLAGS += $(shell sdl2-config --cflags)
# CFLAGS += -fsanitize=address
# CFLAGS += $(shell pkg-config --cflags sdl2) $(shell pkg-config --cflags SDL2_image) $(shell pkg-config --cflags SDL2_ttf)
CFLAGS := $(filter-out -D__STDC_FORMAT_MACROS, $(CFLAGS)) # lib verilator has define this macro
CFLAGS := $(filter-out -D__STDC_LIMIT_MACROS, $(CFLAGS)) # lib fst verilator has define this macro
LDFLAGS += -lreadline $(shell llvm-config --libs) # llvm
# LDFLAGS += -fsanitize=address
LDFLAGS += -L$(NVBOARD_HOME)/build/ $(NVBOARD_HOME)/build/nvboard.a
LDFLAGS += $(shell sdl2-config --libs) -lSDL2_image -lSDL2_ttf # sdl
LDFLAGS += -ldl
LDFLAGS += -pie
