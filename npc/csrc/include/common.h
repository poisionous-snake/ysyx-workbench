#ifndef __COMMON_H__
#define __COMMON_H__
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <cassert>

#include <conf.h>
#include <macro.h>

#ifdef CONFIG_TARGET_AM
#include <klib.h>
#else
#include <assert.h>
#include <stdlib.h>
#endif

#include <inttypes.h>

/* verilator */
#include <verilated.h>
#include <verilated_fst_c.h>
#include <verilated_dpi.h>

#include <VysyxSoCFull.h>
#include <VysyxSoCFull___024root.h>
#include <VysyxSoCFull__Dpi.h>

extern VysyxSoCFull dut;
extern VerilatedFstC * m_trace;
// #define cpu.gpr[(i)]  dut.rootp->Top__DOT__idu__DOT__regs__DOT__regOfVec_ ## i
// #define cpu.pc        dut.rootp->Top__DOT__ifu__DOT__pc__DOT__pcRegop__DOT__ifu__DOT__pc__DOT__pcReg

#if CONFIG_MBASE + CONFIG_MSIZE > 0x100000000ul
#define PMEM64 1
#endif

typedef uint32_t word_t;
typedef int32_t  sword_t;
#define FMT_WORD "0x%08" PRIx32

typedef word_t vaddr_t;
typedef MUXDEF(PMEM64, uint64_t, uint32_t) paddr_t;
#define FMT_PADDR MUXDEF(PMEM64, "0x%016" PRIx64, "0x%08" PRIx32)
typedef uint16_t ioaddr_t;

#include <debug.h>

#endif