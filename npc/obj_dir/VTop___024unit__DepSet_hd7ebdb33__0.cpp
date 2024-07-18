// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VTop__Syms.h"
#include "VTop___024unit.h"

extern "C" int paddr_read(unsigned int addr);

VL_INLINE_OPT void VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &paddr_read__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit\n"); );
    // Body
    unsigned int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int paddr_read__Vfuncrtn__Vcvt;
    paddr_read__Vfuncrtn__Vcvt = paddr_read(addr__Vcvt);
    paddr_read__Vfuncrtn = paddr_read__Vfuncrtn__Vcvt;
}

extern "C" void paddr_write(unsigned int addr, unsigned int data, const svBitVecVal* mask);

VL_INLINE_OPT void VTop___024unit____Vdpiimwrap_paddr_write_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ data, CData/*1:0*/ mask) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTop___024unit____Vdpiimwrap_paddr_write_TOP____024unit\n"); );
    // Body
    unsigned int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    unsigned int data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    svBitVecVal mask__Vcvt[1];
    for (size_t mask__Vidx = 0; mask__Vidx < 1; ++mask__Vidx) VL_SET_SVBV_I(2, mask__Vcvt + 1 * mask__Vidx, mask);
    paddr_write(addr__Vcvt, data__Vcvt, mask__Vcvt);
}

extern "C" void dpic_ebreak();

VL_INLINE_OPT void VTop___024unit____Vdpiimwrap_dpic_ebreak_TOP____024unit() {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VTop___024unit____Vdpiimwrap_dpic_ebreak_TOP____024unit\n"); );
    // Body
    dpic_ebreak();
}
