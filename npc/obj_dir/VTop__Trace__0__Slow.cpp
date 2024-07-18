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
    tracep->declBit(c+20,"clock", false,-1);
    tracep->declBit(c+21,"reset", false,-1);
    tracep->pushNamePrefix("Top ");
    tracep->declBit(c+20,"clock", false,-1);
    tracep->declBit(c+21,"reset", false,-1);
    tracep->pushNamePrefix("exu ");
    tracep->declBit(c+1,"io_Src1", false,-1);
    tracep->declBit(c+2,"io_Src2", false,-1);
    tracep->declBus(c+3,"io_i_pc", false,-1, 31,0);
    tracep->declBus(c+4,"io_i_ImmExt", false,-1, 31,0);
    tracep->declBus(c+5,"io_i_alu_op", false,-1, 3,0);
    tracep->declBus(c+6,"io_i_br_type", false,-1, 2,0);
    tracep->declBit(c+7,"io_o_Branch", false,-1);
    tracep->declBus(c+8,"io_o_alu_result", false,-1, 31,0);
    tracep->pushNamePrefix("alu ");
    tracep->declBus(c+9,"io_data1", false,-1, 31,0);
    tracep->declBus(c+10,"io_data2", false,-1, 31,0);
    tracep->declBus(c+6,"io_br_type", false,-1, 2,0);
    tracep->declBus(c+5,"io_alu_op", false,-1, 3,0);
    tracep->declBit(c+7,"io_Branch", false,-1);
    tracep->declBus(c+8,"io_result", false,-1, 31,0);
    tracep->declBus(c+8,"casez_tmp", false,-1, 31,0);
    tracep->declQuad(c+11,"newValue_7_2", false,-1, 62,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("idu ");
    tracep->declBus(c+13,"io_i_inst", false,-1, 31,0);
    tracep->declBit(c+1,"io_out_ALUSrc1", false,-1);
    tracep->declBit(c+2,"io_out_ALUSrc2", false,-1);
    tracep->declBus(c+14,"io_out_St_T", false,-1, 1,0);
    tracep->declBus(c+6,"io_out_br_type", false,-1, 2,0);
    tracep->declBit(c+22,"io_out_MemW", false,-1);
    tracep->declBus(c+5,"io_out_ALUCtrl", false,-1, 3,0);
    tracep->declBus(c+4,"io_o_ImmExt", false,-1, 31,0);
    tracep->declBus(c+15,"output_invInputs", false,-1, 29,0);
    tracep->pushNamePrefix("ebreak ");
    tracep->declBit(c+16,"isEbreak", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("extend ");
    tracep->declBus(c+17,"io_ImmSrc", false,-1, 4,0);
    tracep->declBus(c+18,"io_Imm", false,-1, 24,0);
    tracep->declBus(c+4,"io_ImmExt", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("ifu ");
    tracep->declBit(c+20,"clock", false,-1);
    tracep->declBit(c+21,"reset", false,-1);
    tracep->declBit(c+7,"io_PCSrc", false,-1);
    tracep->declBus(c+8,"io_dnpc", false,-1, 31,0);
    tracep->declBus(c+3,"io_out", false,-1, 31,0);
    tracep->declBus(c+13,"io_o_inst", false,-1, 31,0);
    tracep->pushNamePrefix("fetch ");
    tracep->declBus(c+3,"pc", false,-1, 31,0);
    tracep->declBus(c+13,"inst", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("pc ");
    tracep->declBit(c+20,"clock", false,-1);
    tracep->declBit(c+21,"reset", false,-1);
    tracep->declBus(c+8,"io_dnpc", false,-1, 31,0);
    tracep->declBus(c+3,"io_pc", false,-1, 31,0);
    tracep->declBit(c+7,"io_PCSrc", false,-1);
    tracep->declBus(c+3,"pcReg", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lsu ");
    tracep->declBus(c+14,"io_St_T", false,-1, 1,0);
    tracep->declBus(c+8,"io_addr", false,-1, 31,0);
    tracep->declBit(c+22,"io_i_MemW", false,-1);
    tracep->pushNamePrefix("dpic ");
    tracep->declBus(c+8,"addr", false,-1, 31,0);
    tracep->declBus(c+23,"wdata", false,-1, 31,0);
    tracep->declBus(c+14,"wmask", false,-1, 1,0);
    tracep->declBus(c+19,"r_data", false,-1, 31,0);
    tracep->declBit(c+22,"wen", false,-1);
    tracep->declBus(c+19,"rdata", false,-1, 31,0);
    tracep->popNamePrefix(3);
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
    bufp->fullBit(oldp+1,(vlSelf->Top__DOT___idu_io_out_ALUSrc1));
    bufp->fullBit(oldp+2,(vlSelf->Top__DOT___idu_io_out_ALUSrc2));
    bufp->fullIData(oldp+3,(vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg),32);
    bufp->fullIData(oldp+4,(vlSelf->Top__DOT___idu_io_o_ImmExt),32);
    bufp->fullCData(oldp+5,(vlSelf->Top__DOT___idu_io_out_ALUCtrl),4);
    bufp->fullCData(oldp+6,(vlSelf->Top__DOT___idu_io_out_br_type),3);
    bufp->fullBit(oldp+7,((1U & ((2U == (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                                  ? (0U != vlSelf->Top__DOT__exu__DOT__alu__DOT___temp_T_2)
                                  : ((5U == (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                                      ? (~ (IData)(
                                                   (0U 
                                                    != vlSelf->Top__DOT__exu__DOT__alu__DOT___temp_T_2)))
                                      : ((1U == (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                                          ? (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___slt_result_T_11)
                                          : ((4U == (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                                              ? (~ (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___slt_result_T_11))
                                              : (0U 
                                                 == (IData)(vlSelf->Top__DOT___idu_io_out_br_type)))))))));
    bufp->fullIData(oldp+8,(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp),32);
    bufp->fullIData(oldp+9,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1),32);
    bufp->fullIData(oldp+10,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2),32);
    bufp->fullQData(oldp+11,((0x7fffffffffffffffULL 
                              & ((QData)((IData)(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1)) 
                                 << (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT____VdfgTmp_he41cefc0__0)))),63);
    bufp->fullIData(oldp+13,(vlSelf->Top__DOT___ifu_io_o_inst),32);
    bufp->fullCData(oldp+14,((((IData)(((0x23U == (0x7fU 
                                                   & vlSelf->Top__DOT___ifu_io_o_inst)) 
                                        & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h0be15fb8__0))) 
                               << 1U) | (IData)(((0x23U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSelf->Top__DOT___ifu_io_o_inst)) 
                                                 & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3a878a5f__0))))),2);
    bufp->fullIData(oldp+15,((0x3fffffffU & (~ (vlSelf->Top__DOT___ifu_io_o_inst 
                                                >> 2U)))),30);
    bufp->fullBit(oldp+16,(vlSelf->Top__DOT__idu__DOT____Vcellinp__ebreak__isEbreak));
    bufp->fullCData(oldp+17,((((IData)((0x17U == (0x5fU 
                                                  & vlSelf->Top__DOT___ifu_io_o_inst))) 
                               << 4U) | (((IData)((0x7fU 
                                                   == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_19))) 
                                          << 3U) | 
                                         ((((0xffU 
                                             == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14)) 
                                            | (0xffU 
                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_37))) 
                                           << 2U) | 
                                          (((IData)(
                                                    ((0x23U 
                                                      == 
                                                      (0x3fU 
                                                       & vlSelf->Top__DOT___ifu_io_o_inst)) 
                                                     & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0) 
                                                        | ((~ 
                                                            (vlSelf->Top__DOT___ifu_io_o_inst 
                                                             >> 6U)) 
                                                           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_habe40415__0))))) 
                                            << 1U) 
                                           | (IData)(vlSelf->__VdfgTmp_hc6d8e666__0)))))),5);
    bufp->fullIData(oldp+18,((vlSelf->Top__DOT___ifu_io_o_inst 
                              >> 7U)),25);
    bufp->fullIData(oldp+19,(vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata),32);
    bufp->fullBit(oldp+20,(vlSelf->clock));
    bufp->fullBit(oldp+21,(vlSelf->reset));
    bufp->fullBit(oldp+22,(0U));
    bufp->fullIData(oldp+23,(0U),32);
}
