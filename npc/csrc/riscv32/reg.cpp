#include <isa.h>
#include "local-include/reg.h"

const char *regs[] = {
  "$0", "ra", "sp", "gp", "tp", "t0", "t1", "t2",
  "s0", "s1", "a0", "a1", "a2", "a3", "a4", "a5",
  // "a6", "a7", "s2", "s3", "s4", "s5", "s6", "s7",
  // "s8", "s9", "s10", "s11", "t3", "t4", "t5", "t6"
};

#define _gpr(i)  concat(dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_,#i)
void isa_reg_display() {
	int length =  sizeof(regs) / sizeof(regs[0]);
	for(int i = 0  ; i < length ; i ++)
	// printf("%3s:%X\n",regs[i], cpu.gpr[i]);
  printf("%3s:%8x\n",regs[i],_gpr(i) );
  printf(" PC:%X\n",cpu.pc);
}

word_t isa_reg_str2val(const char *s, bool *success) {
  return 0;
}
