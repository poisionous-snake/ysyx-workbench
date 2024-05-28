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
    tracep->declBit(c+67,"clock", false,-1);
    tracep->declBit(c+68,"reset", false,-1);
    tracep->declBit(c+69,"io_halt", false,-1);
    tracep->pushNamePrefix("Top ");
    tracep->declBit(c+67,"clock", false,-1);
    tracep->declBit(c+68,"reset", false,-1);
    tracep->declBit(c+69,"io_halt", false,-1);
    tracep->declBit(c+69,"isEbreak", false,-1);
    tracep->pushNamePrefix("ALU ");
    tracep->declBit(c+1,"io_ALUSrc", false,-1);
    tracep->declBus(c+2,"io_data1", false,-1, 31,0);
    tracep->declBus(c+3,"io_data2_R", false,-1, 31,0);
    tracep->declBus(c+4,"io_data2_I", false,-1, 31,0);
    tracep->declBus(c+5,"io_op_code", false,-1, 3,0);
    tracep->declBus(c+6,"io_result", false,-1, 31,0);
    tracep->declBit(c+7,"io_Zero", false,-1);
    tracep->declBus(c+6,"casez_tmp", false,-1, 31,0);
    tracep->declBus(c+8,"data2", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("CtrlUnit ");
    tracep->declBit(c+7,"io_Zero", false,-1);
    tracep->declBus(c+9,"io_op", false,-1, 6,0);
    tracep->declBus(c+10,"io_funct3", false,-1, 2,0);
    tracep->declBit(c+11,"io_funct7", false,-1);
    tracep->declBit(c+12,"io_PCSrc", false,-1);
    tracep->declBit(c+13,"io_ResultSrc", false,-1);
    tracep->declBit(c+14,"io_MemWrite", false,-1);
    tracep->declBus(c+5,"io_ALUCtrl", false,-1, 3,0);
    tracep->declBit(c+1,"io_ALUSrc", false,-1);
    tracep->declBus(c+15,"io_ImmSrc", false,-1, 4,0);
    tracep->declBit(c+16,"io_RegWrite", false,-1);
    tracep->declBit(c+17,"decodersignals_6", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("DataMem ");
    tracep->declBit(c+67,"clock", false,-1);
    tracep->declBus(c+6,"io_addr", false,-1, 31,0);
    tracep->declBus(c+2,"io_WD", false,-1, 31,0);
    tracep->declBit(c+14,"io_MemWrite", false,-1);
    tracep->declBus(c+18,"io_ReadData", false,-1, 31,0);
    tracep->pushNamePrefix("M_ext ");
    tracep->declBus(c+19,"R0_addr", false,-1, 7,0);
    tracep->declBit(c+70,"R0_en", false,-1);
    tracep->declBit(c+67,"R0_clk", false,-1);
    tracep->declBus(c+18,"R0_data", false,-1, 31,0);
    tracep->declBus(c+20,"W0_addr", false,-1, 7,0);
    tracep->declBit(c+14,"W0_en", false,-1);
    tracep->declBit(c+67,"W0_clk", false,-1);
    tracep->declBus(c+2,"W0_data", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("Decoder ");
    tracep->declBus(c+21,"io_Inst", false,-1, 31,0);
    tracep->declBus(c+22,"io_rd", false,-1, 4,0);
    tracep->declBus(c+23,"io_rs1", false,-1, 4,0);
    tracep->declBus(c+24,"io_rs2", false,-1, 4,0);
    tracep->declBus(c+10,"io_funct3", false,-1, 2,0);
    tracep->declBit(c+11,"io_funct7", false,-1);
    tracep->declBus(c+25,"io_imm", false,-1, 24,0);
    tracep->declBus(c+9,"io_op", false,-1, 6,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Extend ");
    tracep->declBus(c+15,"io_ImmSrc", false,-1, 4,0);
    tracep->declBus(c+25,"io_Imm", false,-1, 24,0);
    tracep->declBus(c+4,"io_ImmExt", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("InstMem_ext ");
    tracep->declBus(c+26,"R0_addr", false,-1, 7,0);
    tracep->declBit(c+70,"R0_en", false,-1);
    tracep->declBit(c+67,"R0_clk", false,-1);
    tracep->declBus(c+21,"R0_data", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("PC ");
    tracep->declBit(c+67,"clock", false,-1);
    tracep->declBit(c+68,"reset", false,-1);
    tracep->declBus(c+27,"io_dnpc", false,-1, 31,0);
    tracep->declBus(c+28,"io_pc", false,-1, 31,0);
    tracep->declBit(c+12,"io_PCSrc", false,-1);
    tracep->declBus(c+28,"pcReg", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("PCTarget ");
    tracep->declBus(c+4,"io_ImmExt", false,-1, 31,0);
    tracep->declBus(c+28,"io_pc", false,-1, 31,0);
    tracep->declBus(c+27,"io_dnpc", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("RegFile ");
    tracep->declBit(c+67,"clock", false,-1);
    tracep->declBus(c+29,"io_rs1", false,-1, 4,0);
    tracep->declBus(c+30,"io_rs2", false,-1, 4,0);
    tracep->declBus(c+22,"io_rd", false,-1, 4,0);
    tracep->declBus(c+31,"io_WriteData", false,-1, 31,0);
    tracep->declBus(c+3,"io_OutData1", false,-1, 31,0);
    tracep->declBus(c+2,"io_OutData2", false,-1, 31,0);
    tracep->declBit(c+16,"io_rdwen", false,-1);
    tracep->declBus(c+32,"regOfVec_0", false,-1, 31,0);
    tracep->declBus(c+33,"regOfVec_1", false,-1, 31,0);
    tracep->declBus(c+34,"regOfVec_2", false,-1, 31,0);
    tracep->declBus(c+35,"regOfVec_3", false,-1, 31,0);
    tracep->declBus(c+36,"regOfVec_4", false,-1, 31,0);
    tracep->declBus(c+37,"regOfVec_5", false,-1, 31,0);
    tracep->declBus(c+38,"regOfVec_6", false,-1, 31,0);
    tracep->declBus(c+39,"regOfVec_7", false,-1, 31,0);
    tracep->declBus(c+40,"regOfVec_8", false,-1, 31,0);
    tracep->declBus(c+41,"regOfVec_9", false,-1, 31,0);
    tracep->declBus(c+42,"regOfVec_10", false,-1, 31,0);
    tracep->declBus(c+43,"regOfVec_11", false,-1, 31,0);
    tracep->declBus(c+44,"regOfVec_12", false,-1, 31,0);
    tracep->declBus(c+45,"regOfVec_13", false,-1, 31,0);
    tracep->declBus(c+46,"regOfVec_14", false,-1, 31,0);
    tracep->declBus(c+47,"regOfVec_15", false,-1, 31,0);
    tracep->declBus(c+48,"regOfVec_16", false,-1, 31,0);
    tracep->declBus(c+49,"regOfVec_17", false,-1, 31,0);
    tracep->declBus(c+50,"regOfVec_18", false,-1, 31,0);
    tracep->declBus(c+51,"regOfVec_19", false,-1, 31,0);
    tracep->declBus(c+52,"regOfVec_20", false,-1, 31,0);
    tracep->declBus(c+53,"regOfVec_21", false,-1, 31,0);
    tracep->declBus(c+54,"regOfVec_22", false,-1, 31,0);
    tracep->declBus(c+55,"regOfVec_23", false,-1, 31,0);
    tracep->declBus(c+56,"regOfVec_24", false,-1, 31,0);
    tracep->declBus(c+57,"regOfVec_25", false,-1, 31,0);
    tracep->declBus(c+58,"regOfVec_26", false,-1, 31,0);
    tracep->declBus(c+59,"regOfVec_27", false,-1, 31,0);
    tracep->declBus(c+60,"regOfVec_28", false,-1, 31,0);
    tracep->declBus(c+61,"regOfVec_29", false,-1, 31,0);
    tracep->declBus(c+62,"regOfVec_30", false,-1, 31,0);
    tracep->declBus(c+63,"regOfVec_31", false,-1, 31,0);
    tracep->declBit(c+64,"isX0", false,-1);
    tracep->declBus(c+65,"casez_tmp", false,-1, 31,0);
    tracep->declBus(c+66,"casez_tmp_0", false,-1, 31,0);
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
    bufp->fullBit(oldp+1,(((0x33U != (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                           & ((0x6fU == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                              | ((0x63U != (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                 & ((0x13U == (0x7fU 
                                               & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                    | ((3U != (0x7fU 
                                               & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                       & (0x23U == 
                                          (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)))))))));
    bufp->fullIData(oldp+2,(vlSelf->Top__DOT___RegFile_io_OutData2),32);
    bufp->fullIData(oldp+3,(((0U == (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                              ? 0U : vlSelf->Top__DOT__RegFile__DOT__casez_tmp)),32);
    bufp->fullIData(oldp+4,(vlSelf->Top__DOT___Extend_io_ImmExt),32);
    bufp->fullCData(oldp+5,(vlSelf->Top__DOT___CtrlUnit_io_ALUCtrl),4);
    bufp->fullIData(oldp+6,(vlSelf->Top__DOT__ALU__DOT__casez_tmp),32);
    bufp->fullBit(oldp+7,((0U == vlSelf->Top__DOT__ALU__DOT__casez_tmp)));
    bufp->fullIData(oldp+8,(vlSelf->Top__DOT__ALU__DOT__data2),32);
    bufp->fullCData(oldp+9,((0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)),7);
    bufp->fullCData(oldp+10,((7U & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                    >> 0xcU))),3);
    bufp->fullBit(oldp+11,((1U & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                  >> 0x1eU))));
    bufp->fullBit(oldp+12,((((0U == vlSelf->Top__DOT__ALU__DOT__casez_tmp) 
                             ^ ((IData)(vlSelf->Top__DOT__CtrlUnit__DOT__decodersignals_6) 
                                & ((0U != (7U & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                 >> 0xcU))) 
                                   & ((1U == (7U & 
                                              (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                               >> 0xcU))) 
                                      | ((4U != (7U 
                                                 & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                    >> 0xcU))) 
                                         & (IData)(
                                                   ((0x6000U 
                                                     != 
                                                     (0x7000U 
                                                      & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                    | (5U 
                                                       == 
                                                       (7U 
                                                        & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                           >> 0xcU)))))))))) 
                            & ((~ (IData)(vlSelf->Top__DOT__CtrlUnit__DOT___GEN_0)) 
                               & (0x63U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data))))));
    bufp->fullBit(oldp+13,(((0x33U != (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                            & ((0x6fU != (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                               & ((~ ((0x63U == (0x7fU 
                                                 & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                      | (0x13U == (0x7fU 
                                                   & vlSelf->Top__DOT___InstMem_ext_R0_data)))) 
                                  & (3U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)))))));
    bufp->fullBit(oldp+14,(((~ ((IData)(vlSelf->Top__DOT__CtrlUnit__DOT___GEN_0) 
                                | ((0x63U == (0x7fU 
                                              & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                   | (IData)(vlSelf->Top__DOT__CtrlUnit__DOT___GEN)))) 
                            & (0x23U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)))));
    bufp->fullCData(oldp+15,(((0x33U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data))
                               ? 0U : ((0x6fU == (0x7fU 
                                                  & vlSelf->Top__DOT___InstMem_ext_R0_data))
                                        ? 2U : ((0x63U 
                                                 == 
                                                 (0x7fU 
                                                  & vlSelf->Top__DOT___InstMem_ext_R0_data))
                                                 ? 4U
                                                 : 
                                                ((IData)(vlSelf->Top__DOT__CtrlUnit__DOT___GEN)
                                                  ? 0x10U
                                                  : 
                                                 ((0x23U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                  << 3U)))))),5);
    bufp->fullBit(oldp+16,(vlSelf->Top__DOT___CtrlUnit_io_RegWrite));
    bufp->fullBit(oldp+17,(vlSelf->Top__DOT__CtrlUnit__DOT__decodersignals_6));
    bufp->fullIData(oldp+18,(vlSelf->Top__DOT__DataMem__DOT__M_ext__DOT__Memory
                             [(0xffU & vlSelf->Top__DOT__ALU__DOT__casez_tmp)]),32);
    bufp->fullCData(oldp+19,((0xffU & vlSelf->Top__DOT__ALU__DOT__casez_tmp)),8);
    bufp->fullCData(oldp+20,((0xffU & (vlSelf->Top__DOT__ALU__DOT__casez_tmp 
                                       >> 2U))),8);
    bufp->fullIData(oldp+21,(vlSelf->Top__DOT___InstMem_ext_R0_data),32);
    bufp->fullCData(oldp+22,((0x1fU & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                       >> 7U))),5);
    bufp->fullCData(oldp+23,((0x1fU & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+24,((0x1fU & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                       >> 0x14U))),5);
    bufp->fullIData(oldp+25,((vlSelf->Top__DOT___InstMem_ext_R0_data 
                              >> 7U)),25);
    bufp->fullCData(oldp+26,((0xffU & (vlSelf->Top__DOT__PC__DOT__pcReg 
                                       >> 2U))),8);
    bufp->fullIData(oldp+27,((vlSelf->Top__DOT___Extend_io_ImmExt 
                              + vlSelf->Top__DOT__PC__DOT__pcReg)),32);
    bufp->fullIData(oldp+28,(vlSelf->Top__DOT__PC__DOT__pcReg),32);
    bufp->fullCData(oldp+29,(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1),5);
    bufp->fullCData(oldp+30,(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2),5);
    bufp->fullIData(oldp+31,(vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData),32);
    bufp->fullIData(oldp+32,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_0),32);
    bufp->fullIData(oldp+33,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_1),32);
    bufp->fullIData(oldp+34,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_2),32);
    bufp->fullIData(oldp+35,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_3),32);
    bufp->fullIData(oldp+36,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_4),32);
    bufp->fullIData(oldp+37,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_5),32);
    bufp->fullIData(oldp+38,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_6),32);
    bufp->fullIData(oldp+39,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_7),32);
    bufp->fullIData(oldp+40,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_8),32);
    bufp->fullIData(oldp+41,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_9),32);
    bufp->fullIData(oldp+42,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_10),32);
    bufp->fullIData(oldp+43,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_11),32);
    bufp->fullIData(oldp+44,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_12),32);
    bufp->fullIData(oldp+45,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_13),32);
    bufp->fullIData(oldp+46,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_14),32);
    bufp->fullIData(oldp+47,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_15),32);
    bufp->fullIData(oldp+48,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_16),32);
    bufp->fullIData(oldp+49,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_17),32);
    bufp->fullIData(oldp+50,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_18),32);
    bufp->fullIData(oldp+51,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_19),32);
    bufp->fullIData(oldp+52,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_20),32);
    bufp->fullIData(oldp+53,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_21),32);
    bufp->fullIData(oldp+54,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_22),32);
    bufp->fullIData(oldp+55,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_23),32);
    bufp->fullIData(oldp+56,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_24),32);
    bufp->fullIData(oldp+57,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_25),32);
    bufp->fullIData(oldp+58,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_26),32);
    bufp->fullIData(oldp+59,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_27),32);
    bufp->fullIData(oldp+60,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_28),32);
    bufp->fullIData(oldp+61,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_29),32);
    bufp->fullIData(oldp+62,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_30),32);
    bufp->fullIData(oldp+63,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_31),32);
    bufp->fullBit(oldp+64,((0U == (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))));
    bufp->fullIData(oldp+65,(vlSelf->Top__DOT__RegFile__DOT__casez_tmp),32);
    bufp->fullIData(oldp+66,(vlSelf->Top__DOT__RegFile__DOT__casez_tmp_0),32);
    bufp->fullBit(oldp+67,(vlSelf->clock));
    bufp->fullBit(oldp+68,(vlSelf->reset));
    bufp->fullBit(oldp+69,(vlSelf->io_halt));
    bufp->fullBit(oldp+70,(1U));
}
