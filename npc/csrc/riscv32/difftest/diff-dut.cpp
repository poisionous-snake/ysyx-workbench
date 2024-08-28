#include <isa.h>
#include <cpu/difftest.h>
#include "../local-include/reg.h"

#define CHECKPC if(ref_r->pc != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__ifu__DOT__pc__DOT__pcReg){\
  printf("difftest fail at pc, expect %#x got %#x\n", ref_r->pc, dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__ifu__DOT__pc__DOT__pcReg);\
  return false;\
}

#define MUTLTI_CYCLE_CHECKPC if((ref_r->pc != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__ifu__DOT__pc__DOT__pcReg + 4  ) && (ref_r->pc != 0x80000004)){\
  printf("difftest fail at pc, expect %#x got %#x\n", ref_r->pc, dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__ifu__DOT__pc__DOT__pcReg);\
  return false;\
}

#define CHECKDIFF(p) if(ref_r->csr.p != dut.rootp->){\
  printf("difftest fail at " #p ", expect %#x got %#x\n", ref_r->csr.p, cpu.csr.p);\
  return false;\
}

bool isa_difftest_checkregs(CPU_state *ref_r, vaddr_t pc) {
  //CHECKPC;
  //MUTLTI_CYCLE_CHECKPC;
  //printf("pc ref: %8x, pc dut: %8x\n", ref_r->pc, dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__ifu__DOT__pc__DOT__pcReg);
  if(ref_r->gpr[ 0] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_0 ) { Log("$0:REF %0x, NPC %0x",ref_r->gpr[ 0],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_0 ); return false;}
  if(ref_r->gpr[ 1] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_1 ) { Log("ra:REF %0x, NPC %0x",ref_r->gpr[ 1],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_1 ); return false;}
  if(ref_r->gpr[ 2] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_2 ) { Log("sp:REF %0x, NPC %0x",ref_r->gpr[ 2],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_2 ); return false;}
  if(ref_r->gpr[ 3] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_3 ) { Log("gp:REF %0x, NPC %0x",ref_r->gpr[ 3],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_3 ); return false;}
  if(ref_r->gpr[ 4] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_4 ) { Log("tp:REF %0x, NPC %0x",ref_r->gpr[ 4],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_4 ); return false;}
  if(ref_r->gpr[ 5] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_5 ) { Log("t0:REF %0x, NPC %0x",ref_r->gpr[ 5],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_5 ); return false;}
  if(ref_r->gpr[ 6] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_6 ) { Log("t1:REF %0x, NPC %0x",ref_r->gpr[ 6],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_6 ); return false;}
  if(ref_r->gpr[ 7] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_7 ) { Log("t2:REF %0x, NPC %0x",ref_r->gpr[ 7],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_7 ); return false;}
  if(ref_r->gpr[ 8] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_8 ) { Log("s0:REF %0x, NPC %0x",ref_r->gpr[ 8],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_8 ); return false;}
  if(ref_r->gpr[ 9] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_9 ) { Log("s1:REF %0x, NPC %0x",ref_r->gpr[ 9],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_9 ); return false;}
  if(ref_r->gpr[10] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_10) { Log("a0:REF %0x, NPC %0x",ref_r->gpr[10],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_10); return false;}
  if(ref_r->gpr[11] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_11) { Log("a1:REF %0x, NPC %0x",ref_r->gpr[11],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_11); return false;}
  if(ref_r->gpr[12] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_12) { Log("a2:REF %0x, NPC %0x",ref_r->gpr[12],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_12); return false;}
  if(ref_r->gpr[13] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_13) { Log("a3:REF %0x, NPC %0x",ref_r->gpr[13],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_13); return false;}
  if(ref_r->gpr[14] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_14) { Log("a4:REF %0x, NPC %0x",ref_r->gpr[14],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_14); return false;}
  if(ref_r->gpr[15] != dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_15) { Log("a5:REF %0x, NPC %0x",ref_r->gpr[15],dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__idu__DOT__regs__DOT__regOfVec_15); return false;}
  // CHECKPC;
  // CHECKDIFF(mstatus);
  // CHECKDIFF(mcause);
  // CHECKDIFF(mepc);
  // CHECKDIFF(mtvec);
  return true;
}

// void diff_init(int img_size){
//   ref_difftest_memcpy(CONFIG_MROM_BASE, mrom, CONFIG_MROM_SIZE, DIFFTEST_TO_REF);
//   ref_difftest_memcpy(CONFIG_SRAM_BASE, sram, CONFIG_SRAM_SIZE , DIFFTEST_TO_REF);
//   ref_difftest_memcpy(CONFIG_FLASH_BASE, flash, CONFIG_FLASH_SIZE, DIFFTEST_TO_REF);
// }

void isa_difftest_attach() {
}