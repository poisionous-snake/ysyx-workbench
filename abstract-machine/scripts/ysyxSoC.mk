include $(AM_HOME)/scripts/isa/riscv.mk
include $(AM_HOME)/scripts/platform/ysyxSoC.mk
COMMON_CFLAGS += -march=rv32e_zicsr -mabi=ilp32e  # overwrite
LDFLAGS       += -melf32lriscv                    # overwrite

NPCFLAGS += -b --diff=$(NEMU_HOME)/build/riscv32-nemu-interpreter-so --elf=$(IMAGE).elf  

run: image
	$(MAKE) -C $(NPC_HOME) AM_IMG=$(IMAGE).bin AM_ARGS="$(NPCFLAGS)" am_run

# CFLAGS += -DISA_H=\"riscv/riscv.h\"
AM_SRCS += riscv/npc/libgcc/div.S \
           riscv/npc/libgcc/muldi3.S \
           riscv/npc/libgcc/multi3.c \
           riscv/npc/libgcc/ashldi3.c \
           riscv/npc/libgcc/unused.c

run: image
	$(MAKE) -C $(NPC_HOME) AM_IMG=$(IMAGE).bin AM_ARGS="$(NPCFLAGS)" am_run
