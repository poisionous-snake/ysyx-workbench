include $(AM_HOME)/scripts/isa/riscv.mk
include $(AM_HOME)/scripts/platform/npc.mk
# include $(NPC_HOME)/Makefile
COMMON_CFLAGS += -march=rv32e_zicsr -mabi=ilp32e  # overwrite
LDFLAGS       += -melf32lriscv                    # overwrite

NPCFLAGS += --diff=$(NEMU_HOME)/build/riscv32-nemu-interperter-so 
# NPCFLAGS += -b 
AM_SRCS += riscv/npc/libgcc/div.S \
           riscv/npc/libgcc/muldi3.S \
           riscv/npc/libgcc/multi3.c \
           riscv/npc/libgcc/ashldi3.c \
           riscv/npc/libgcc/unused.c

run: image
# @echo "Hello"
	$(MAKE) -C $(NPC_HOME) AM_IMG=$(IMAGE).bin AM_ARGS="$(NPCFLAGS)" am_run
