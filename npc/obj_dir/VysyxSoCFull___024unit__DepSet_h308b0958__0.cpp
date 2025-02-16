// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull___024unit.h"

extern "C" int paddr_read(int raddr);

VL_INLINE_OPT void VysyxSoCFull___024unit____Vdpiimwrap_paddr_read_TOP____024unit(IData/*31:0*/ raddr, IData/*31:0*/ &paddr_read__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull___024unit____Vdpiimwrap_paddr_read_TOP____024unit\n"); );
    // Body
    int raddr__Vcvt;
    for (size_t raddr__Vidx = 0; raddr__Vidx < 1; ++raddr__Vidx) raddr__Vcvt = raddr;
    int paddr_read__Vfuncrtn__Vcvt;
    paddr_read__Vfuncrtn__Vcvt = paddr_read(raddr__Vcvt);
    paddr_read__Vfuncrtn = paddr_read__Vfuncrtn__Vcvt;
}

extern "C" void paddr_write(int waddr, int wdata, char wmask);

VL_INLINE_OPT void VysyxSoCFull___024unit____Vdpiimwrap_paddr_write_TOP____024unit(IData/*31:0*/ waddr, IData/*31:0*/ wdata, CData/*7:0*/ wmask) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull___024unit____Vdpiimwrap_paddr_write_TOP____024unit\n"); );
    // Body
    int waddr__Vcvt;
    for (size_t waddr__Vidx = 0; waddr__Vidx < 1; ++waddr__Vidx) waddr__Vcvt = waddr;
    int wdata__Vcvt;
    for (size_t wdata__Vidx = 0; wdata__Vidx < 1; ++wdata__Vidx) wdata__Vcvt = wdata;
    char wmask__Vcvt;
    for (size_t wmask__Vidx = 0; wmask__Vidx < 1; ++wmask__Vidx) wmask__Vcvt = wmask;
    paddr_write(waddr__Vcvt, wdata__Vcvt, wmask__Vcvt);
}

extern "C" void dpic_ebreak();

VL_INLINE_OPT void VysyxSoCFull___024unit____Vdpiimwrap_dpic_ebreak_TOP____024unit() {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull___024unit____Vdpiimwrap_dpic_ebreak_TOP____024unit\n"); );
    // Body
    dpic_ebreak();
}

extern "C" void skip_ref();

VL_INLINE_OPT void VysyxSoCFull___024unit____Vdpiimwrap_skip_ref_TOP____024unit() {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull___024unit____Vdpiimwrap_skip_ref_TOP____024unit\n"); );
    // Body
    skip_ref();
}

extern "C" void ifu_latency_trace();

VL_INLINE_OPT void VysyxSoCFull___024unit____Vdpiimwrap_ifu_latency_trace_TOP____024unit() {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull___024unit____Vdpiimwrap_ifu_latency_trace_TOP____024unit\n"); );
    // Body
    ifu_latency_trace();
}

extern "C" void icache_trace(svBit access, svBit hit, int addr);

VL_INLINE_OPT void VysyxSoCFull___024unit____Vdpiimwrap_icache_trace_TOP____024unit(CData/*0:0*/ access, CData/*0:0*/ hit, IData/*31:0*/ addr) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull___024unit____Vdpiimwrap_icache_trace_TOP____024unit\n"); );
    // Body
    svBit access__Vcvt;
    for (size_t access__Vidx = 0; access__Vidx < 1; ++access__Vidx) access__Vcvt = access;
    svBit hit__Vcvt;
    for (size_t hit__Vidx = 0; hit__Vidx < 1; ++hit__Vidx) hit__Vcvt = hit;
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    icache_trace(access__Vcvt, hit__Vcvt, addr__Vcvt);
}

extern "C" void lsu_latency_trace();

VL_INLINE_OPT void VysyxSoCFull___024unit____Vdpiimwrap_lsu_latency_trace_TOP____024unit() {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull___024unit____Vdpiimwrap_lsu_latency_trace_TOP____024unit\n"); );
    // Body
    lsu_latency_trace();
}

extern "C" void inst_type_trace(svBit MemR, svBit MemW, svBit calcuate, svBit csr, svBit B, svBit J);

VL_INLINE_OPT void VysyxSoCFull___024unit____Vdpiimwrap_inst_type_trace_TOP____024unit(CData/*0:0*/ MemR, CData/*0:0*/ MemW, CData/*0:0*/ calcuate, CData/*0:0*/ csr, CData/*0:0*/ B, CData/*0:0*/ J) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull___024unit____Vdpiimwrap_inst_type_trace_TOP____024unit\n"); );
    // Body
    svBit MemR__Vcvt;
    for (size_t MemR__Vidx = 0; MemR__Vidx < 1; ++MemR__Vidx) MemR__Vcvt = MemR;
    svBit MemW__Vcvt;
    for (size_t MemW__Vidx = 0; MemW__Vidx < 1; ++MemW__Vidx) MemW__Vcvt = MemW;
    svBit calcuate__Vcvt;
    for (size_t calcuate__Vidx = 0; calcuate__Vidx < 1; ++calcuate__Vidx) calcuate__Vcvt = calcuate;
    svBit csr__Vcvt;
    for (size_t csr__Vidx = 0; csr__Vidx < 1; ++csr__Vidx) csr__Vcvt = csr;
    svBit B__Vcvt;
    for (size_t B__Vidx = 0; B__Vidx < 1; ++B__Vidx) B__Vcvt = B;
    svBit J__Vcvt;
    for (size_t J__Vidx = 0; J__Vidx < 1; ++J__Vidx) J__Vcvt = J;
    inst_type_trace(MemR__Vcvt, MemW__Vcvt, calcuate__Vcvt, csr__Vcvt, B__Vcvt, J__Vcvt);
}

extern "C" void flash_read(int addr, int* data);

VL_INLINE_OPT void VysyxSoCFull___024unit____Vdpiimwrap_flash_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &data) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull___024unit____Vdpiimwrap_flash_read_TOP____024unit\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int data__Vcvt;
    flash_read(addr__Vcvt, &data__Vcvt);
    data = data__Vcvt;
}

extern "C" void psram_write(int addr, int data);

VL_INLINE_OPT void VysyxSoCFull___024unit____Vdpiimwrap_psram_write_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ data) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull___024unit____Vdpiimwrap_psram_write_TOP____024unit\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    psram_write(addr__Vcvt, data__Vcvt);
}

extern "C" void psram_read(int addr, int* data);

VL_INLINE_OPT void VysyxSoCFull___024unit____Vdpiimwrap_psram_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &data) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull___024unit____Vdpiimwrap_psram_read_TOP____024unit\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int data__Vcvt;
    psram_read(addr__Vcvt, &data__Vcvt);
    data = data__Vcvt;
}
