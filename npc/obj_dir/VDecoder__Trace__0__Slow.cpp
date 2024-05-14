// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDecoder__Syms.h"


VL_ATTR_COLD void VDecoder___024root__trace_init_sub__TOP__0(VDecoder___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDecoder___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1,"clock", false,-1);
    tracep->declBit(c+2,"reset", false,-1);
    tracep->declBus(c+3,"io_Inst", false,-1, 31,0);
    tracep->declBus(c+4,"io_rd", false,-1, 4,0);
    tracep->declBus(c+5,"io_rs1", false,-1, 4,0);
    tracep->declBus(c+6,"io_rs2", false,-1, 4,0);
    tracep->declBus(c+7,"io_funct3", false,-1, 2,0);
    tracep->declBit(c+8,"io_funct7", false,-1);
    tracep->declBus(c+9,"io_imm", false,-1, 24,0);
    tracep->declBus(c+10,"io_op", false,-1, 6,0);
    tracep->pushNamePrefix("Decoder ");
    tracep->declBit(c+1,"clock", false,-1);
    tracep->declBit(c+2,"reset", false,-1);
    tracep->declBus(c+3,"io_Inst", false,-1, 31,0);
    tracep->declBus(c+4,"io_rd", false,-1, 4,0);
    tracep->declBus(c+5,"io_rs1", false,-1, 4,0);
    tracep->declBus(c+6,"io_rs2", false,-1, 4,0);
    tracep->declBus(c+7,"io_funct3", false,-1, 2,0);
    tracep->declBit(c+8,"io_funct7", false,-1);
    tracep->declBus(c+9,"io_imm", false,-1, 24,0);
    tracep->declBus(c+10,"io_op", false,-1, 6,0);
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VDecoder___024root__trace_init_top(VDecoder___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDecoder___024root__trace_init_top\n"); );
    // Body
    VDecoder___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void VDecoder___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VDecoder___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VDecoder___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void VDecoder___024root__trace_register(VDecoder___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDecoder___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&VDecoder___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&VDecoder___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&VDecoder___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VDecoder___024root__trace_full_sub_0(VDecoder___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void VDecoder___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDecoder___024root__trace_full_top_0\n"); );
    // Init
    VDecoder___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VDecoder___024root*>(voidSelf);
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    VDecoder___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VDecoder___024root__trace_full_sub_0(VDecoder___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDecoder___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelf->clock));
    bufp->fullBit(oldp+2,(vlSelf->reset));
    bufp->fullIData(oldp+3,(vlSelf->io_Inst),32);
    bufp->fullCData(oldp+4,(vlSelf->io_rd),5);
    bufp->fullCData(oldp+5,(vlSelf->io_rs1),5);
    bufp->fullCData(oldp+6,(vlSelf->io_rs2),5);
    bufp->fullCData(oldp+7,(vlSelf->io_funct3),3);
    bufp->fullBit(oldp+8,(vlSelf->io_funct7));
    bufp->fullIData(oldp+9,(vlSelf->io_imm),25);
    bufp->fullCData(oldp+10,(vlSelf->io_op),7);
}
