#ifndef __ISA_RISCV_H__
#define __ISA_RISCV_H__

#include <common.h>

// typedef struct {
//   word_t mcause;  //存放触发异常的原因
//   vaddr_t mepc;   //存放触发异常的PC
//   word_t mstatus; //存放处理器的状态
//   word_t mtvec;   //Machine Trap-Vector Base-Address Register
// }CSRs;

typedef struct {
  word_t gpr[MUXDEF(CONFIG_RVE, 16, 32)];
  vaddr_t pc;
  // CSRs csr;
} CPU_state;

// // decode
// typedef struct {
//   union {
//     uint32_t val;
//   } inst;
// } MUXDEF(CONFIG_RV64, riscv64_ISADecodeInfo, riscv32_ISADecodeInfo);

#define isa_mmu_check(vaddr, len, type) (MMU_DIRECT)

#endif
