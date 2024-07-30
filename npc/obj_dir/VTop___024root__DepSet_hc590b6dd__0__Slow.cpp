// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VTop__Syms.h"
#include "VTop___024root.h"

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

void VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(IData/*31:0*/ raddr, IData/*31:0*/ &paddr_read__Vfuncrtn);

VL_ATTR_COLD void VTop___024root___stl_sequent__TOP__0(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->Top__DOT__ifu__DOT___state_T_7 = (2U == (IData)(vlSelf->Top__DOT__ifu__DOT__state));
    vlSelf->Top__DOT__ifu__DOT___state_T_5 = (1U == (IData)(vlSelf->Top__DOT__ifu__DOT__state));
    vlSelf->Top__DOT__ifu__DOT___state_T_3 = (0U == (IData)(vlSelf->Top__DOT__ifu__DOT__state));
    vlSelf->Top__DOT__ifu__DOT___GEN = ((0U == (IData)(vlSelf->Top__DOT__ifu__DOT__state)) 
                                        | (1U == (IData)(vlSelf->Top__DOT__ifu__DOT__state)));
    vlSelf->Top__DOT__ifu__DOT__io_axi_arvalid_0 = 
        ((0U != (IData)(vlSelf->Top__DOT__ifu__DOT__state)) 
         & (1U == (IData)(vlSelf->Top__DOT__ifu__DOT__state)));
    vlSelf->Top__DOT__imem__DOT___state_T_9 = (3U == (IData)(vlSelf->Top__DOT__imem__DOT__state));
    vlSelf->Top__DOT__imem__DOT___state_T_5 = (1U == (IData)(vlSelf->Top__DOT__imem__DOT__state));
    vlSelf->Top__DOT__imem__DOT___state_T_3 = (0U == (IData)(vlSelf->Top__DOT__imem__DOT__state));
    vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0 = 
        ((~ ((0U == (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
             | (1U == (IData)(vlSelf->Top__DOT__imem__DOT__state)))) 
         & (3U == (IData)(vlSelf->Top__DOT__imem__DOT__state)));
    vlSelf->Top__DOT__dmem__DOT___state_T_9 = (3U == (IData)(vlSelf->Top__DOT__dmem__DOT__state));
    vlSelf->Top__DOT__dmem__DOT___state_T_5 = (1U == (IData)(vlSelf->Top__DOT__dmem__DOT__state));
    vlSelf->Top__DOT__lsu__DOT___state_T_19 = (6U == (IData)(vlSelf->Top__DOT__lsu__DOT__state));
    vlSelf->Top__DOT__lsu__DOT___state_T_17 = (5U == (IData)(vlSelf->Top__DOT__lsu__DOT__state));
    vlSelf->Top__DOT__lsu__DOT___state_T_15 = (4U == (IData)(vlSelf->Top__DOT__lsu__DOT__state));
    vlSelf->Top__DOT__lsu__DOT___state_T_13 = (3U == (IData)(vlSelf->Top__DOT__lsu__DOT__state));
    vlSelf->Top__DOT__lsu__DOT___state_T_11 = (2U == (IData)(vlSelf->Top__DOT__lsu__DOT__state));
    vlSelf->Top__DOT__lsu__DOT___state_T_9 = (1U == (IData)(vlSelf->Top__DOT__lsu__DOT__state));
    VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(vlSelf->Top__DOT__ifu__DOT__araddr, vlSelf->__Vfunc_paddr_read__0__Vfuncout);
    vlSelf->Top__DOT__imem__DOT__inst_fetch__DOT__inst 
        = vlSelf->__Vfunc_paddr_read__0__Vfuncout;
    VTop___024unit____Vdpiimwrap_paddr_read_TOP____024unit(vlSelf->Top__DOT__lsu__DOT__araddr, vlSelf->__Vfunc_paddr_read__1__Vfuncout);
    vlSelf->Top__DOT__dmem__DOT__inst_fetch__DOT__inst 
        = vlSelf->__Vfunc_paddr_read__1__Vfuncout;
}
