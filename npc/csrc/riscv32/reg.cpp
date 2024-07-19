#include <isa.h>
#include "local-include/reg.h"

const char *regs[] = {
  "$0", "ra", "sp", "gp", "tp", "t0", "t1", "t2",
  "s0", "s1", "a0", "a1", "a2", "a3", "a4", "a5",
  // "a6", "a7", "s2", "s3", "s4", "s5", "s6", "s7",
  // "s8", "s9", "s10", "s11", "t3", "t4", "t5", "t6"
};

#define _gpr(i)  dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_##i
#define _pc        dut.rootp->Top__DOT__ifu__DOT__pc__DOT__pcReg
void isa_reg_display() {
	int length =  sizeof(regs) / sizeof(regs[0]);
	// for(int i = 0  ; i < length ; i ++){
	// // printf("%3s:%X\n",regs[i], cpu.gpr[i]);
  printf("%3s:%8x\n",regs[0],_gpr(0) );
  printf("%3s:%8x\n",regs[1],_gpr(1) );
  printf("%3s:%8x\n",regs[2],_gpr(2) );
  printf("%3s:%8x\n",regs[3],_gpr(3) );
  printf("%3s:%8x\n",regs[4],_gpr(4) );
  printf("%3s:%8x\n",regs[5],_gpr(5) );
  printf("%3s:%8x\n",regs[6],_gpr(6) );
  printf("%3s:%8x\n",regs[7],_gpr(7) );
  printf("%3s:%8x\n",regs[7],_gpr(8) );
  printf("%3s:%8x\n",regs[9],_gpr(9) );
  printf("%3s:%8x\n",regs[10],_gpr(10) );
  printf("%3s:%8x\n",regs[11],_gpr(11) );
  printf("%3s:%8x\n",regs[12],_gpr(12) );
  printf("%3s:%8x\n",regs[13],_gpr(13) );
  printf("%3s:%8x\n",regs[14],_gpr(14) );
  printf("%3s:%8x\n",regs[15],_gpr(15) );
  // printf("%3s:%8x\n",regs[i],_gpr(1) );
  // }
//   printf(" PC:%X\n",cpu.pc);
printf("PC :%08x",_pc);
}

word_t isa_reg_str2val(const char *s, bool *success) {
  return 0;
}
