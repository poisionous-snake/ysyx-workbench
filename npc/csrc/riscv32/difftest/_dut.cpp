#include <isa.h>
#include <cpu/difftest.h>
#include "../local-include/reg.h"

#define CHECKPC if(ref_r->pc != dut.rootp->Top__DOT__ifu__DOT__pc__DOT__pcReg){\
  printf("difftest fail at pc, except %#x got %#x\n", ref_r->pc, cpu.pc);\
  return false;\
}

// #define CHECKDIFF(p) if(ref_r->csr.p != cpu.csr.p){\
//   printf("difftest fail at " #p ", except %#x got %#x\n", ref_r->csr.p, cpu.csr.p);\
//   return false;\
// }

bool isa_difftest_checkregs(CPU_state *ref_r, vaddr_t pc) {
  // int reg_num = ARRLEN(cpu.gpr);
  // for (int i = 0; i < reg_num; i++) {
    // if (ref_r->gpr[i] != cpu.gpr[i]) {
    //   Log("REF %0x, NPC %0x",ref_r->gpr[i],cpu.gpr[i]);
    //   return false;
    // }
    if(ref_r->gpr[ 0] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_0 ) { Log("REF %0x, NPC %0x",ref_r->gpr[ 0],cpu.gpr[ 0]); return false;}
    if(ref_r->gpr[ 1] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_1 ) { Log("REF %0x, NPC %0x",ref_r->gpr[ 1],cpu.gpr[ 1]); return false;}
    if(ref_r->gpr[ 2] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_2 ) { Log("REF %0x, NPC %0x",ref_r->gpr[ 2],cpu.gpr[ 2]); return false;}
    if(ref_r->gpr[ 3] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_3 ) { Log("REF %0x, NPC %0x",ref_r->gpr[ 3],cpu.gpr[ 3]); return false;}
    if(ref_r->gpr[ 4] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_4 ) { Log("REF %0x, NPC %0x",ref_r->gpr[ 4],cpu.gpr[ 4]); return false;}
    if(ref_r->gpr[ 5] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_5 ) { Log("REF %0x, NPC %0x",ref_r->gpr[ 5],cpu.gpr[ 5]); return false;}
    if(ref_r->gpr[ 6] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_6 ) { Log("REF %0x, NPC %0x",ref_r->gpr[ 6],cpu.gpr[ 6]); return false;}
    if(ref_r->gpr[ 7] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_7 ) { Log("REF %0x, NPC %0x",ref_r->gpr[ 7],cpu.gpr[ 7]); return false;}
    if(ref_r->gpr[ 8] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_8 ) { Log("REF %0x, NPC %0x",ref_r->gpr[ 8],cpu.gpr[ 8]); return false;}
    if(ref_r->gpr[ 9] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_9 ) { Log("REF %0x, NPC %0x",ref_r->gpr[ 9],cpu.gpr[ 9]); return false;}
    if(ref_r->gpr[10] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_10) { Log("REF %0x, NPC %0x",ref_r->gpr[10],cpu.gpr[10]); return false;}
    if(ref_r->gpr[11] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_11) { Log("REF %0x, NPC %0x",ref_r->gpr[11],cpu.gpr[11]); return false;}
    if(ref_r->gpr[12] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_12) { Log("REF %0x, NPC %0x",ref_r->gpr[12],cpu.gpr[12]); return false;}
    if(ref_r->gpr[13] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_13) { Log("REF %0x, NPC %0x",ref_r->gpr[13],cpu.gpr[13]); return false;}
    if(ref_r->gpr[14] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_14) { Log("REF %0x, NPC %0x",ref_r->gpr[14],cpu.gpr[14]); return false;}
    if(ref_r->gpr[15] != dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_15) { Log("REF %0x, NPC %0x",ref_r->gpr[15],cpu.gpr[15]); return false;}
  // }
  CHECKPC;
  // CHECKDIFF(mstatus);
  // CHECKDIFF(mcause);
  // CHECKDIFF(mepc);
  // CHECKDIFF(mtvec);
  return true;
}

void isa_difftest_attach() {
}