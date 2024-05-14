// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDecoder__Syms.h"


void VDecoder___024root__trace_chg_sub_0(VDecoder___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void VDecoder___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDecoder___024root__trace_chg_top_0\n"); );
    // Init
    VDecoder___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VDecoder___024root*>(voidSelf);
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    VDecoder___024root__trace_chg_sub_0((&vlSymsp->TOP), bufp);
}

void VDecoder___024root__trace_chg_sub_0(VDecoder___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDecoder___024root__trace_chg_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    bufp->chgBit(oldp+0,(vlSelf->clock));
    bufp->chgBit(oldp+1,(vlSelf->reset));
    bufp->chgIData(oldp+2,(vlSelf->io_Inst),32);
    bufp->chgCData(oldp+3,(vlSelf->io_rd),5);
    bufp->chgCData(oldp+4,(vlSelf->io_rs1),5);
    bufp->chgCData(oldp+5,(vlSelf->io_rs2),5);
    bufp->chgCData(oldp+6,(vlSelf->io_funct3),3);
    bufp->chgBit(oldp+7,(vlSelf->io_funct7));
    bufp->chgIData(oldp+8,(vlSelf->io_imm),25);
    bufp->chgCData(oldp+9,(vlSelf->io_op),7);
}

void VDecoder___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDecoder___024root__trace_cleanup\n"); );
    // Init
    VDecoder___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VDecoder___024root*>(voidSelf);
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VlUnpacked<CData/*0:0*/, 1> __Vm_traceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __Vm_traceActivity[__Vi0] = 0;
    }
    // Body
    vlSymsp->__Vm_activity = false;
    __Vm_traceActivity[0U] = 0U;
}
