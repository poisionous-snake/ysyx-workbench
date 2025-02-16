// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VYSYXSOCFULL__DPI_H_
#define VERILATED_VYSYXSOCFULL__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI IMPORTS
    // DPI import at /home/yzy/ysyx-workbench/npc/build/dpic.sv:12:30
    extern void dpic_ebreak();
    // DPI import at /home/yzy/ysyx-workbench/ysyxSoC/perip/flash/flash.v:84:30
    extern void flash_read(int addr, int* data);
    // DPI import at /home/yzy/ysyx-workbench/npc/build/icache-tracer.sv:2:30
    extern void icache_trace(svBit access, svBit hit, int addr);
    // DPI import at /home/yzy/ysyx-workbench/npc/build/ifu-trace.sv:2:30
    extern void ifu_latency_trace();
    // DPI import at /home/yzy/ysyx-workbench/npc/build/decoder-trace.sv:2:30
    extern void inst_type_trace(svBit MemR, svBit MemW, svBit calcuate, svBit csr, svBit B, svBit J);
    // DPI import at /home/yzy/ysyx-workbench/npc/build/lsu-trace.sv:2:30
    extern void lsu_latency_trace();
    // DPI import at /home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v:5306:30
    extern void mrom_read(int raddr, int* rdata);
    // DPI import at /home/yzy/ysyx-workbench/npc/build/dpic.sv:2:29
    extern int paddr_read(int raddr);
    // DPI import at /home/yzy/ysyx-workbench/npc/build/dpic.sv:6:30
    extern void paddr_write(int waddr, int wdata, char wmask);
    // DPI import at /home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v:5347:30
    extern void psram_read(int addr, int* data);
    // DPI import at /home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v:5331:30
    extern void psram_write(int addr, int data);
    // DPI import at /home/yzy/ysyx-workbench/npc/build/dpic.sv:14:30
    extern void skip_ref();

#ifdef __cplusplus
}
#endif

#endif  // guard
