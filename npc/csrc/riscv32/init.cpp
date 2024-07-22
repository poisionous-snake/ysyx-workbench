#include <isa.h>
#include <memory/paddr.h>

// this is not consistent with uint8_t
// but it is ok since we do not access the array directly
static const uint32_t img [] = {
  0x00000297,  // auipc t0,0
  0x00028823,  // sb  zero,16(t0)
  0x0102c503,  // lbu a0,16(t0)
  0x00100073,  // ebreak (used as nemu_trap)
  0xdeadbeef,  // some data
};

void cpu_reset(int);
static void restart() {
  // /* Set the initial program counter. */
  // cpu.pc = RESET_VECTOR;
  
  // // cpu.csr.mstatus = 0x00001800;
  // /* The zero register is always 0. */
  // cpu.gpr[0] = 0;
  cpu_reset(1);
}

void init_isa() {
  /* Load built-in image. */
  memcpy(guest_to_host(RESET_VECTOR), img, sizeof(img));

  /* Initialize this virtual computer system. */
  restart();
}