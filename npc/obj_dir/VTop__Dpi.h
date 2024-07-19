// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VTOP__DPI_H_
#define VERILATED_VTOP__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI IMPORTS
    // DPI import at /home/yzy/ysyx-workbench/npc/build/dpic.sv:12:30
    extern void dpic_ebreak();
    // DPI import at /home/yzy/ysyx-workbench/npc/build/dpic.sv:2:29
    extern int paddr_read(unsigned int addr);
    // DPI import at /home/yzy/ysyx-workbench/npc/build/dpic.sv:6:30
    extern void paddr_write(unsigned int addr, unsigned int data, const svBitVecVal* mask);

#ifdef __cplusplus
}
#endif

#endif  // guard
