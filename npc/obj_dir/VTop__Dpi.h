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
    // DPI import at /home/yzy/ysyx-workbench/npc/build/Top.sv:153:30
    extern void dpic_ebreak();
    // DPI import at /home/yzy/ysyx-workbench/npc/build/Top.sv:144:33
    extern long long paddr_read(unsigned long long addr);
    // DPI import at /home/yzy/ysyx-workbench/npc/build/Top.sv:147:30
    extern void paddr_write(unsigned long long addr, unsigned long long data, unsigned char mask);

#ifdef __cplusplus
}
#endif

#endif  // guard
