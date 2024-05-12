// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VPC__Syms.h"


VL_ATTR_COLD void VPC___024root__trace_init_sub__TOP__0(VPC___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VPC__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPC___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1,"clock", false,-1);
    tracep->declBit(c+2,"reset", false,-1);
    tracep->declBus(c+3,"io_dnpc", false,-1, 31,0);
    tracep->declBit(c+4,"io_taken", false,-1);
    tracep->declBus(c+5,"io_pc", false,-1, 31,0);
    tracep->declBus(c+6,"io_npc", false,-1, 31,0);
    tracep->declBus(c+7,"io_stall", false,-1, 4,0);
    tracep->pushNamePrefix("PC ");
    tracep->declBit(c+1,"clock", false,-1);
    tracep->declBit(c+2,"reset", false,-1);
    tracep->declBus(c+3,"io_dnpc", false,-1, 31,0);
    tracep->declBit(c+4,"io_taken", false,-1);
    tracep->declBus(c+5,"io_pc", false,-1, 31,0);
    tracep->declBus(c+6,"io_npc", false,-1, 31,0);
    tracep->declBus(c+7,"io_stall", false,-1, 4,0);
    tracep->declBus(c+8,"pcReg", false,-1, 31,0);
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VPC___024root__trace_init_top(VPC___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VPC__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPC___024root__trace_init_top\n"); );
    // Body
    VPC___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void VPC___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VPC___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VPC___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void VPC___024root__trace_register(VPC___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VPC__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPC___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&VPC___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&VPC___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&VPC___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VPC___024root__trace_full_sub_0(VPC___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void VPC___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPC___024root__trace_full_top_0\n"); );
    // Init
    VPC___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VPC___024root*>(voidSelf);
    VPC__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    VPC___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VPC___024root__trace_full_sub_0(VPC___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VPC__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPC___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelf->clock));
    bufp->fullBit(oldp+2,(vlSelf->reset));
    bufp->fullIData(oldp+3,(vlSelf->io_dnpc),32);
    bufp->fullBit(oldp+4,(vlSelf->io_taken));
    bufp->fullIData(oldp+5,(vlSelf->io_pc),32);
    bufp->fullIData(oldp+6,(vlSelf->io_npc),32);
    bufp->fullCData(oldp+7,(vlSelf->io_stall),5);
    bufp->fullIData(oldp+8,(vlSelf->PC__DOT__pcReg),32);
}
