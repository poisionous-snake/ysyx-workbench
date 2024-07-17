// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VTop__Syms.h"
#include "VTop___024root.h"

void VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(QData/*63:0*/ addr, QData/*63:0*/ &paddr_read__Vfuncrtn);

VL_ATTR_COLD void VTop___024root___eval_initial__TOP(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_initial__TOP\n"); );
    // Init
    QData/*63:0*/ __Vfunc_paddr_read__1__Vfuncout;
    __Vfunc_paddr_read__1__Vfuncout = 0;
    // Body
    VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(0ULL, __Vfunc_paddr_read__1__Vfuncout);
    vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata = (IData)(__Vfunc_paddr_read__1__Vfuncout);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VTop___024root___dump_triggers__stl(VTop___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void VTop___024root___eval_triggers__stl(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.at(0U) = (0U == vlSelf->__VstlIterCount);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VTop___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void VTop___024root___stl_sequent__TOP__0(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___stl_sequent__TOP__0\n"); );
    // Body
    VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit((QData)((IData)(vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg)), vlSelf->__Vfunc_paddr_read__0__Vfuncout);
    vlSelf->Top__DOT__ifu__DOT__fetch__DOT__inst = (IData)(vlSelf->__Vfunc_paddr_read__0__Vfuncout);
}
