// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VTop__Syms.h"
#include "VTop___024unit.h"

extern "C" long long paddr_read(unsigned long long addr);

VL_INLINE_OPT void VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(QData/*63:0*/ addr, QData/*63:0*/ &paddr_read__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit\n"); );
    // Body
    unsigned long long addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    long long paddr_read__Vfuncrtn__Vcvt;
    paddr_read__Vfuncrtn__Vcvt = paddr_read(addr__Vcvt);
    paddr_read__Vfuncrtn = paddr_read__Vfuncrtn__Vcvt;
}

extern "C" void paddr_write(unsigned long long addr, unsigned long long data, unsigned char mask);

VL_INLINE_OPT void VTop___024unit____Vdpiimwrap_paddr_write_TOP____024unit(QData/*63:0*/ addr, QData/*63:0*/ data, CData/*7:0*/ mask) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTop___024unit____Vdpiimwrap_paddr_write_TOP____024unit\n"); );
    // Body
    unsigned long long addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    unsigned long long data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    unsigned char mask__Vcvt;
    for (size_t mask__Vidx = 0; mask__Vidx < 1; ++mask__Vidx) mask__Vcvt = mask;
    paddr_write(addr__Vcvt, data__Vcvt, mask__Vcvt);
}

extern "C" void dpic_ebreak();

VL_INLINE_OPT void VTop___024unit____Vdpiimwrap_dpic_ebreak_TOP____024unit() {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTop___024unit____Vdpiimwrap_dpic_ebreak_TOP____024unit\n"); );
    // Body
    dpic_ebreak();
}
