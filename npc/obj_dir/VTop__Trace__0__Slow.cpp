// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VTop__Syms.h"


VL_ATTR_COLD void VTop___024root__trace_init_sub__TOP__0(VTop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+5,"clock", false,-1);
    tracep->declBit(c+6,"reset", false,-1);
    tracep->declBus(c+7,"io_WriteData", false,-1, 31,0);
    tracep->declBus(c+8,"io_Out", false,-1, 31,0);
    tracep->pushNamePrefix("Top ");
    tracep->declBit(c+5,"clock", false,-1);
    tracep->declBit(c+6,"reset", false,-1);
    tracep->declBus(c+7,"io_WriteData", false,-1, 31,0);
    tracep->declBus(c+8,"io_Out", false,-1, 31,0);
    tracep->pushNamePrefix("CtrlUnit ");
    tracep->declBus(c+9,"io_op", false,-1, 6,0);
    tracep->declBit(c+10,"io_PCSrc", false,-1);
    tracep->declBus(c+11,"io_ImmSrc", false,-1, 4,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Decoder ");
    tracep->declBus(c+8,"io_Inst", false,-1, 31,0);
    tracep->declBus(c+12,"io_imm", false,-1, 24,0);
    tracep->declBus(c+9,"io_op", false,-1, 6,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Extend ");
    tracep->declBus(c+11,"io_ImmSrc", false,-1, 4,0);
    tracep->declBus(c+12,"io_Imm", false,-1, 24,0);
    tracep->declBus(c+1,"io_ImmExt", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("InstMem_ext ");
    tracep->declBus(c+2,"R0_addr", false,-1, 7,0);
    tracep->declBit(c+13,"R0_en", false,-1);
    tracep->declBit(c+5,"R0_clk", false,-1);
    tracep->declBus(c+8,"R0_data", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("PC ");
    tracep->declBit(c+5,"clock", false,-1);
    tracep->declBit(c+6,"reset", false,-1);
    tracep->declBus(c+3,"io_dnpc", false,-1, 31,0);
    tracep->declBus(c+4,"io_pc", false,-1, 31,0);
    tracep->declBit(c+10,"io_PCSrc", false,-1);
    tracep->declBus(c+4,"pcReg", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("PCTarget ");
    tracep->declBus(c+1,"io_ImmExt", false,-1, 31,0);
    tracep->declBus(c+4,"io_pc", false,-1, 31,0);
    tracep->declBus(c+3,"io_dnpc", false,-1, 31,0);
    tracep->popNamePrefix(2);
}

VL_ATTR_COLD void VTop___024root__trace_init_top(VTop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_init_top\n"); );
    // Body
    VTop___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void VTop___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VTop___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VTop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void VTop___024root__trace_register(VTop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&VTop___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&VTop___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&VTop___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VTop___024root__trace_full_sub_0(VTop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void VTop___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_full_top_0\n"); );
    // Init
    VTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTop___024root*>(voidSelf);
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    VTop___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VTop___024root__trace_full_sub_0(VTop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelf->Top__DOT___Extend_io_ImmExt),32);
    bufp->fullCData(oldp+2,((0xffU & (vlSelf->Top__DOT__PC__DOT__pcReg 
                                      >> 2U))),8);
    bufp->fullIData(oldp+3,((vlSelf->Top__DOT___Extend_io_ImmExt 
                             + vlSelf->Top__DOT__PC__DOT__pcReg)),32);
    bufp->fullIData(oldp+4,(vlSelf->Top__DOT__PC__DOT__pcReg),32);
    bufp->fullBit(oldp+5,(vlSelf->clock));
    bufp->fullBit(oldp+6,(vlSelf->reset));
    bufp->fullIData(oldp+7,(vlSelf->io_WriteData),32);
    bufp->fullIData(oldp+8,(vlSelf->io_Out),32);
    bufp->fullCData(oldp+9,((0x7fU & vlSelf->io_Out)),7);
    bufp->fullBit(oldp+10,(((~ ((0x33U == (0x7fU & vlSelf->io_Out)) 
                                | (0x6fU == (0x7fU 
                                             & vlSelf->io_Out)))) 
                            & (0x63U == (0x7fU & vlSelf->io_Out)))));
    bufp->fullCData(oldp+11,(((0x33U == (0x7fU & vlSelf->io_Out))
                               ? 0U : ((0x6fU == (0x7fU 
                                                  & vlSelf->io_Out))
                                        ? 2U : ((0x63U 
                                                 == 
                                                 (0x7fU 
                                                  & vlSelf->io_Out))
                                                 ? 4U
                                                 : 
                                                (((0x13U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->io_Out)) 
                                                  | (3U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSelf->io_Out)))
                                                  ? 0x10U
                                                  : 
                                                 ((0x23U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->io_Out)) 
                                                  << 3U)))))),5);
    bufp->fullIData(oldp+12,((vlSelf->io_Out >> 7U)),25);
    bufp->fullBit(oldp+13,(1U));
}
