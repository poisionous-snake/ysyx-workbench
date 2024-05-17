// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VInstMem__Syms.h"


VL_ATTR_COLD void VInstMem___024root__trace_init_sub__TOP__0(VInstMem___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1,"clock", false,-1);
    tracep->declBit(c+2,"reset", false,-1);
    tracep->declBus(c+3,"io_PC", false,-1, 31,0);
    tracep->declBus(c+4,"io_Inst", false,-1, 31,0);
    tracep->pushNamePrefix("InstMem ");
    tracep->declBit(c+1,"clock", false,-1);
    tracep->declBit(c+2,"reset", false,-1);
    tracep->declBus(c+3,"io_PC", false,-1, 31,0);
    tracep->declBus(c+4,"io_Inst", false,-1, 31,0);
    tracep->pushNamePrefix("M_ext ");
    tracep->declBus(c+5,"R0_addr", false,-1, 7,0);
    tracep->declBit(c+6,"R0_en", false,-1);
    tracep->declBit(c+1,"R0_clk", false,-1);
    tracep->declBus(c+4,"R0_data", false,-1, 31,0);
    tracep->popNamePrefix(2);
}

VL_ATTR_COLD void VInstMem___024root__trace_init_top(VInstMem___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root__trace_init_top\n"); );
    // Body
    VInstMem___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void VInstMem___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VInstMem___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VInstMem___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void VInstMem___024root__trace_register(VInstMem___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&VInstMem___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&VInstMem___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&VInstMem___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VInstMem___024root__trace_full_sub_0(VInstMem___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void VInstMem___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root__trace_full_top_0\n"); );
    // Init
    VInstMem___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VInstMem___024root*>(voidSelf);
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    VInstMem___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VInstMem___024root__trace_full_sub_0(VInstMem___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelf->clock));
    bufp->fullBit(oldp+2,(vlSelf->reset));
    bufp->fullIData(oldp+3,(vlSelf->io_PC),32);
    bufp->fullIData(oldp+4,(vlSelf->io_Inst),32);
    bufp->fullCData(oldp+5,((0xffU & vlSelf->io_PC)),8);
    bufp->fullBit(oldp+6,(1U));
}
