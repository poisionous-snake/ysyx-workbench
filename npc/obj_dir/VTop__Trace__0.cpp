// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_fst_c.h"
#include "VTop__Syms.h"


void VTop___024root__trace_chg_sub_0(VTop___024root* vlSelf, VerilatedFst::Buffer* bufp);

void VTop___024root__trace_chg_top_0(void* voidSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_chg_top_0\n"); );
    // Init
    VTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTop___024root*>(voidSelf);
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    VTop___024root__trace_chg_sub_0((&vlSymsp->TOP), bufp);
}

void VTop___024root__trace_chg_sub_0(VTop___024root* vlSelf, VerilatedFst::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_chg_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(((0U != (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
                              & (1U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))));
        bufp->chgIData(oldp+1,(vlSelf->Top__DOT__lsu__DOT__araddr),32);
        bufp->chgBit(oldp+2,(((~ ((0U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
                                  | (1U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))) 
                              & (3U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))));
        bufp->chgCData(oldp+3,(vlSelf->Top__DOT__dmem__DOT__state),4);
        bufp->chgIData(oldp+4,(vlSelf->Top__DOT__dmem__DOT__inst_fetch__DOT__inst),32);
        bufp->chgIData(oldp+5,(vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg),32);
        bufp->chgBit(oldp+6,(vlSelf->Top__DOT__ifu__DOT__io_axi_arvalid_0));
        bufp->chgBit(oldp+7,(((0U != (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
                              & (1U == (IData)(vlSelf->Top__DOT__imem__DOT__state)))));
        bufp->chgIData(oldp+8,(vlSelf->Top__DOT__ifu__DOT__araddr),32);
        bufp->chgBit(oldp+9,(vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0));
        bufp->chgBit(oldp+10,(((~ (IData)(vlSelf->Top__DOT__ifu__DOT___GEN)) 
                               & (2U == (IData)(vlSelf->Top__DOT__ifu__DOT__state)))));
        bufp->chgCData(oldp+11,(vlSelf->Top__DOT__ifu__DOT__state),4);
        bufp->chgBit(oldp+12,(((2U != (IData)(vlSelf->Top__DOT__ifu__DOT__state)) 
                               | (IData)(vlSelf->Top__DOT__ifu__DOT___GEN))));
        bufp->chgCData(oldp+13,(vlSelf->Top__DOT__imem__DOT__state),4);
        bufp->chgIData(oldp+14,(vlSelf->Top__DOT__imem__DOT__inst_fetch__DOT__inst),32);
        bufp->chgCData(oldp+15,(vlSelf->Top__DOT__lsu__DOT__state),4);
        bufp->chgIData(oldp+16,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus),32);
        bufp->chgIData(oldp+17,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause),32);
        bufp->chgIData(oldp+18,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec),32);
        bufp->chgIData(oldp+19,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc),32);
    }
    bufp->chgBit(oldp+20,(vlSelf->clock));
    bufp->chgBit(oldp+21,(vlSelf->reset));
}

void VTop___024root__trace_cleanup(void* voidSelf, VerilatedFst* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_cleanup\n"); );
    // Init
    VTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTop___024root*>(voidSelf);
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
