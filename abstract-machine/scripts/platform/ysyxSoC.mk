AM_SRCS := riscv/soc/start.S \
           riscv/soc/trm.c \
           riscv/soc/ioe.c \
           riscv/soc/timer.c \
           riscv/soc/input.c \
           riscv/soc/cte.c \
           riscv/soc/trap.S \
           riscv/soc/gpu.c \
           platform/dummy/vme.c \
           platform/dummy/mpe.c

COMMON_CFLAGS += -march=rv32e_zicsr -mabi=ilp32e  # overwrite
LDFLAGS       += -melf32lriscv                     # overwrite

CFLAGS += $(COMMON_CFLAGS) -static
# CFLAGS += -fsanitize=address -shared
CFLAGS    += -fdata-sections -ffunction-sections
CFLAGS += -DMAINARGS=\"$(mainargs)\"
LDFLAGS   += -T $(AM_HOME)/scripts/linker_soc.ld \
						#  --defsym=_mrom_start=0x20000000 --defsym=_sram_start=0x0f000000
# LDFLAGS += -fsanitize=address -shared
LDFLAGS += --gc-sections -e _start
CFLAGS += -DMAINARGS=\"$(mainargs)\"

# .PHONY: $(AM_HOME)/am/src/riscv/npc/trm.c

image: $(IMAGE).elf
	@$(OBJDUMP) -d $(IMAGE).elf > $(IMAGE).txt
	@echo + OBJCOPY "->" $(IMAGE_REL).bin
	@$(OBJCOPY) -S --set-section-flags .bss=alloc,contents -O binary $(IMAGE).elf $(IMAGE).bin

NPCFLAGS += -b --diff=$(NEMU_HOME)/build/riscv32-nemu-interpreter-so --elf=$(IMAGE).elf  

run: image
	$(MAKE) -C $(NPC_HOME) AM_IMG=$(IMAGE).bin AM_ARGS="$(NPCFLAGS)" am_run

