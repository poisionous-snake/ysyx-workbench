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
    tracep->declBit(c+65,"clock", false,-1);
    tracep->declBit(c+66,"reset", false,-1);
    tracep->pushNamePrefix("Top ");
    tracep->declBit(c+65,"clock", false,-1);
    tracep->declBit(c+66,"reset", false,-1);
    tracep->pushNamePrefix("exu ");
    tracep->declBit(c+1,"io_Src1", false,-1);
    tracep->declBit(c+2,"io_Src2", false,-1);
    tracep->declBus(c+3,"io_i_rd1", false,-1, 31,0);
    tracep->declBus(c+4,"io_i_pc", false,-1, 31,0);
    tracep->declBus(c+5,"io_i_rd2", false,-1, 31,0);
    tracep->declBus(c+6,"io_i_ImmExt", false,-1, 31,0);
    tracep->declBus(c+7,"io_i_alu_op", false,-1, 3,0);
    tracep->declBus(c+8,"io_i_br_type", false,-1, 2,0);
    tracep->declBit(c+9,"io_o_Branch", false,-1);
    tracep->declBus(c+10,"io_o_alu_result", false,-1, 31,0);
    tracep->declBus(c+11,"io_o_pc_taregt", false,-1, 31,0);
    tracep->pushNamePrefix("alu ");
    tracep->declBus(c+12,"io_data1", false,-1, 31,0);
    tracep->declBus(c+13,"io_data2", false,-1, 31,0);
    tracep->declBus(c+8,"io_br_type", false,-1, 2,0);
    tracep->declBus(c+7,"io_alu_op", false,-1, 3,0);
    tracep->declBit(c+9,"io_Branch", false,-1);
    tracep->declBus(c+10,"io_result", false,-1, 31,0);
    tracep->declBus(c+10,"casez_tmp", false,-1, 31,0);
    tracep->declQuad(c+14,"newValue_7_2", false,-1, 62,0);
    tracep->declBit(c+9,"casez_tmp_0", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("pctarget ");
    tracep->declBus(c+4,"io_i_pc", false,-1, 31,0);
    tracep->declBus(c+6,"io_i_ImmExt", false,-1, 31,0);
    tracep->declBus(c+11,"io_o_PCtarget", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("idu ");
    tracep->declBit(c+65,"clock", false,-1);
    tracep->declBus(c+16,"io_i_inst", false,-1, 31,0);
    tracep->declBus(c+17,"io_i_WriteData", false,-1, 31,0);
    tracep->declBit(c+1,"io_out_ALUSrc1", false,-1);
    tracep->declBit(c+2,"io_out_ALUSrc2", false,-1);
    tracep->declBus(c+18,"io_out_Ld_T", false,-1, 2,0);
    tracep->declBus(c+19,"io_out_St_T", false,-1, 1,0);
    tracep->declBus(c+8,"io_out_br_type", false,-1, 2,0);
    tracep->declBit(c+20,"io_out_MemW", false,-1);
    tracep->declBus(c+21,"io_out_WB_Src", false,-1, 1,0);
    tracep->declBus(c+7,"io_out_ALUCtrl", false,-1, 3,0);
    tracep->declBit(c+22,"io_out_pc_sel", false,-1);
    tracep->declBit(c+23,"io_out_CSR_op", false,-1);
    tracep->declBit(c+24,"io_out_CSR_mret", false,-1);
    tracep->declBit(c+25,"io_out_CSR_ecall", false,-1);
    tracep->declBit(c+26,"io_out_o_LSU_valid", false,-1);
    tracep->declBus(c+6,"io_o_ImmExt", false,-1, 31,0);
    tracep->declBus(c+3,"io_RD1", false,-1, 31,0);
    tracep->declBus(c+5,"io_RD2", false,-1, 31,0);
    tracep->declBus(c+27,"output_invInputs", false,-1, 29,0);
    tracep->pushNamePrefix("ebreak ");
    tracep->declBit(c+28,"isEbreak", false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("extend ");
    tracep->declBus(c+29,"io_ImmSrc", false,-1, 4,0);
    tracep->declBus(c+30,"io_Imm", false,-1, 24,0);
    tracep->declBus(c+6,"io_ImmExt", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("regs ");
    tracep->declBit(c+65,"clock", false,-1);
    tracep->declBus(c+31,"io_rs1", false,-1, 4,0);
    tracep->declBus(c+32,"io_rs2", false,-1, 4,0);
    tracep->declBus(c+33,"io_rd", false,-1, 4,0);
    tracep->declBus(c+17,"io_WriteData", false,-1, 31,0);
    tracep->declBus(c+3,"io_OutData1", false,-1, 31,0);
    tracep->declBus(c+5,"io_OutData2", false,-1, 31,0);
    tracep->declBit(c+34,"io_rdwen", false,-1);
    tracep->declBus(c+35,"regOfVec_0", false,-1, 31,0);
    tracep->declBus(c+36,"regOfVec_1", false,-1, 31,0);
    tracep->declBus(c+37,"regOfVec_2", false,-1, 31,0);
    tracep->declBus(c+38,"regOfVec_3", false,-1, 31,0);
    tracep->declBus(c+39,"regOfVec_4", false,-1, 31,0);
    tracep->declBus(c+40,"regOfVec_5", false,-1, 31,0);
    tracep->declBus(c+41,"regOfVec_6", false,-1, 31,0);
    tracep->declBus(c+42,"regOfVec_7", false,-1, 31,0);
    tracep->declBus(c+43,"regOfVec_8", false,-1, 31,0);
    tracep->declBus(c+44,"regOfVec_9", false,-1, 31,0);
    tracep->declBus(c+45,"regOfVec_10", false,-1, 31,0);
    tracep->declBus(c+46,"regOfVec_11", false,-1, 31,0);
    tracep->declBus(c+47,"regOfVec_12", false,-1, 31,0);
    tracep->declBus(c+48,"regOfVec_13", false,-1, 31,0);
    tracep->declBus(c+49,"regOfVec_14", false,-1, 31,0);
    tracep->declBus(c+50,"regOfVec_15", false,-1, 31,0);
    tracep->declBus(c+51,"casez_tmp", false,-1, 31,0);
    tracep->declBus(c+52,"casez_tmp_0", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("ifu ");
    tracep->declBit(c+65,"clock", false,-1);
    tracep->declBit(c+66,"reset", false,-1);
    tracep->declBit(c+9,"io_PCSrc_B", false,-1);
    tracep->declBit(c+22,"io_PCSrc_J", false,-1);
    tracep->declBus(c+11,"io_dnpc_B", false,-1, 31,0);
    tracep->declBus(c+10,"io_dnpc_J", false,-1, 31,0);
    tracep->declBus(c+53,"io_dnpc_CSR", false,-1, 31,0);
    tracep->declBit(c+25,"io_isECALL", false,-1);
    tracep->declBit(c+24,"io_isMRET", false,-1);
    tracep->declBus(c+4,"io_out", false,-1, 31,0);
    tracep->declBus(c+16,"io_o_inst", false,-1, 31,0);
    tracep->pushNamePrefix("fetch ");
    tracep->declBus(c+4,"pc", false,-1, 31,0);
    tracep->declBus(c+16,"inst", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("pc ");
    tracep->declBit(c+65,"clock", false,-1);
    tracep->declBit(c+66,"reset", false,-1);
    tracep->declBus(c+54,"io_dnpc", false,-1, 31,0);
    tracep->declBus(c+4,"io_pc", false,-1, 31,0);
    tracep->declBit(c+55,"io_PCSrc", false,-1);
    tracep->declBus(c+4,"pcReg", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lsu ");
    tracep->declBus(c+18,"io_LD_t", false,-1, 2,0);
    tracep->declBus(c+19,"io_St_T", false,-1, 1,0);
    tracep->declBus(c+10,"io_addr", false,-1, 31,0);
    tracep->declBus(c+5,"io_i_data", false,-1, 31,0);
    tracep->declBit(c+20,"io_i_MemW", false,-1);
    tracep->declBus(c+56,"io_o_rdata", false,-1, 31,0);
    tracep->declBit(c+26,"io_valid", false,-1);
    tracep->declBus(c+56,"casez_tmp", false,-1, 31,0);
    tracep->pushNamePrefix("dpic ");
    tracep->declBit(c+26,"valid", false,-1);
    tracep->declBus(c+10,"addr", false,-1, 31,0);
    tracep->declBus(c+5,"wdata", false,-1, 31,0);
    tracep->declBus(c+57,"wmask", false,-1, 7,0);
    tracep->declBus(c+58,"r_data", false,-1, 31,0);
    tracep->declBit(c+20,"wen", false,-1);
    tracep->declBus(c+58,"rdata", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("wbu ");
    tracep->declBit(c+65,"clock", false,-1);
    tracep->declBit(c+66,"reset", false,-1);
    tracep->declBit(c+25,"io_isECALL", false,-1);
    tracep->declBit(c+24,"io_isMRET", false,-1);
    tracep->declBit(c+23,"io_i_CSR_op", false,-1);
    tracep->declBus(c+5,"io_i_CSR_WD", false,-1, 31,0);
    tracep->declBus(c+21,"io_WB_Src", false,-1, 1,0);
    tracep->declBus(c+10,"io_WB_ALU", false,-1, 31,0);
    tracep->declBus(c+4,"io_WB_snpc", false,-1, 31,0);
    tracep->declBus(c+56,"io_WB_ReadData", false,-1, 31,0);
    tracep->declBus(c+17,"io_WB_o_Result", false,-1, 31,0);
    tracep->declBus(c+53,"io_o_CSR_dnpc", false,-1, 31,0);
    tracep->declBus(c+17,"casez_tmp", false,-1, 31,0);
    tracep->pushNamePrefix("csr ");
    tracep->declBit(c+65,"clock", false,-1);
    tracep->declBit(c+66,"reset", false,-1);
    tracep->declBit(c+25,"io_isECALL", false,-1);
    tracep->declBit(c+24,"io_isMRET", false,-1);
    tracep->declBit(c+23,"io_CSR_op", false,-1);
    tracep->declBus(c+5,"io_i_WriteData", false,-1, 31,0);
    tracep->declBus(c+59,"io_o_RD", false,-1, 31,0);
    tracep->declBus(c+4,"io_i_pc", false,-1, 31,0);
    tracep->declBus(c+53,"io_o_CSR_dnpc", false,-1, 31,0);
    tracep->declBus(c+60,"mstatus", false,-1, 31,0);
    tracep->declBus(c+61,"mcause", false,-1, 31,0);
    tracep->declBus(c+62,"mtvec", false,-1, 31,0);
    tracep->declBus(c+63,"mepc", false,-1, 31,0);
    tracep->declBus(c+64,"tmp", false,-1, 31,0);
    tracep->declBus(c+59,"csr_choosen", false,-1, 31,0);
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
    bufp->fullBit(oldp+1,((1U & ((IData)((0x17U == 
                                          (0x7fU & vlSelf->Top__DOT___ifu_io_o_inst))) 
                                 | (0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21))))));
    bufp->fullBit(oldp+2,(((0xffffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
                           | ((0x3fffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
                              | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15)) 
                                 | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_43)) 
                                    | (IData)(((0x33U 
                                                == 
                                                (0x3fU 
                                                 & vlSelf->Top__DOT___ifu_io_o_inst)) 
                                               & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0)))))))));
    bufp->fullIData(oldp+3,(((0U == ((0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14))
                                      ? 0U : (0xfU 
                                              & (vlSelf->Top__DOT___ifu_io_o_inst 
                                                 >> 0xfU))))
                              ? 0U : ((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                       ? ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                               ? ((1U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                   ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                                   : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                               : ((1U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                   ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                                   : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                           : ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                               ? ((1U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                   ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                                   : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                               : ((1U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                   ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                                   : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                                       : ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                               ? ((1U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                   ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                                   : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                               : ((1U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                   ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                                   : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                           : ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                               ? ((1U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                   ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                                   : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                               : ((1U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                   ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                                   : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0)))))),32);
    bufp->fullIData(oldp+4,(vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg),32);
    bufp->fullIData(oldp+5,(vlSelf->Top__DOT___idu_io_RD2),32);
    bufp->fullIData(oldp+6,(vlSelf->Top__DOT___idu_io_o_ImmExt),32);
    bufp->fullCData(oldp+7,(vlSelf->Top__DOT___idu_io_out_ALUCtrl),4);
    bufp->fullCData(oldp+8,(vlSelf->Top__DOT___idu_io_out_br_type),3);
    bufp->fullBit(oldp+9,(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp_0));
    bufp->fullIData(oldp+10,(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp),32);
    bufp->fullIData(oldp+11,((vlSelf->Top__DOT___idu_io_o_ImmExt 
                              + vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg)),32);
    bufp->fullIData(oldp+12,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1),32);
    bufp->fullIData(oldp+13,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2),32);
    bufp->fullQData(oldp+14,((0x7fffffffffffffffULL 
                              & ((QData)((IData)(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1)) 
                                 << (0x1fU & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)))),63);
    bufp->fullIData(oldp+16,(vlSelf->Top__DOT___ifu_io_o_inst),32);
    bufp->fullIData(oldp+17,(vlSelf->Top__DOT__wbu__DOT__casez_tmp),32);
    bufp->fullCData(oldp+18,(vlSelf->Top__DOT___idu_io_out_Ld_T),3);
    bufp->fullCData(oldp+19,(vlSelf->Top__DOT___idu_io_out_St_T),2);
    bufp->fullBit(oldp+20,((0U != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))));
    bufp->fullCData(oldp+21,(vlSelf->Top__DOT___idu_io_out_WB_Src),2);
    bufp->fullBit(oldp+22,(vlSelf->Top__DOT___idu_io_out_pc_sel));
    bufp->fullBit(oldp+23,((0x3ffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_32))));
    bufp->fullBit(oldp+24,((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_57)));
    bufp->fullBit(oldp+25,((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_23)));
    bufp->fullBit(oldp+26,(((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                            | (IData)(((3U == (0x1fU 
                                               & vlSelf->Top__DOT___ifu_io_o_inst)) 
                                       & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0) 
                                          | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3d5139f8__0)))))));
    bufp->fullIData(oldp+27,((0x3fffffffU & (~ (vlSelf->Top__DOT___ifu_io_o_inst 
                                                >> 2U)))),30);
    bufp->fullBit(oldp+28,(vlSelf->Top__DOT__idu__DOT____Vcellinp__ebreak__isEbreak));
    bufp->fullCData(oldp+29,((((IData)((0x3fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7))) 
                               << 4U) | (((IData)((0x7fU 
                                                   == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21))) 
                                          << 3U) | 
                                         ((((0xffU 
                                             == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15)) 
                                            | (0xffU 
                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_43))) 
                                           << 2U) | 
                                          (((IData)(
                                                    (0U 
                                                     != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))) 
                                            << 1U) 
                                           | ((0xffU 
                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                                              | ((0xffU 
                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_1)) 
                                                 | ((0xffU 
                                                     == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_3)) 
                                                    | ((0x3ffU 
                                                        == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20)) 
                                                       | ((IData)(
                                                                  ((0x13U 
                                                                    == 
                                                                    (0x3fU 
                                                                     & vlSelf->Top__DOT___ifu_io_o_inst)) 
                                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0))) 
                                                          | ((0xffU 
                                                              == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33)) 
                                                             | (IData)(
                                                                       ((0x13U 
                                                                         == 
                                                                         (0x3fU 
                                                                          & vlSelf->Top__DOT___ifu_io_o_inst)) 
                                                                        & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0)))))))))))))),5);
    bufp->fullIData(oldp+30,((vlSelf->Top__DOT___ifu_io_o_inst 
                              >> 7U)),25);
    bufp->fullCData(oldp+31,(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1),5);
    bufp->fullCData(oldp+32,(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2),5);
    bufp->fullCData(oldp+33,((0x1fU & (vlSelf->Top__DOT___ifu_io_o_inst 
                                       >> 7U))),5);
    bufp->fullBit(oldp+34,(((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                            | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_1)) 
                               | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_3)) 
                                  | ((0x3fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7)) 
                                     | ((0xffffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
                                        | ((0x3fffU 
                                            == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
                                           | ((0x3ffU 
                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20)) 
                                              | ((0x7fU 
                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21)) 
                                                 | ((0xffffffffU 
                                                     == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_23) 
                                                    | ((IData)(
                                                               ((0x13U 
                                                                 == 
                                                                 (0x1fU 
                                                                  & vlSelf->Top__DOT___ifu_io_o_inst)) 
                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0))) 
                                                       | ((0x3ffU 
                                                           == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_32)) 
                                                          | ((0xffU 
                                                              == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33)) 
                                                             | ((0x3ffU 
                                                                 == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_36)) 
                                                                | ((0x7fffU 
                                                                    == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_46)) 
                                                                   | (0xffffffffU 
                                                                      == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_57)))))))))))))))));
    bufp->fullIData(oldp+35,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0),32);
    bufp->fullIData(oldp+36,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1),32);
    bufp->fullIData(oldp+37,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2),32);
    bufp->fullIData(oldp+38,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3),32);
    bufp->fullIData(oldp+39,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4),32);
    bufp->fullIData(oldp+40,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5),32);
    bufp->fullIData(oldp+41,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6),32);
    bufp->fullIData(oldp+42,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7),32);
    bufp->fullIData(oldp+43,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8),32);
    bufp->fullIData(oldp+44,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9),32);
    bufp->fullIData(oldp+45,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10),32);
    bufp->fullIData(oldp+46,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11),32);
    bufp->fullIData(oldp+47,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12),32);
    bufp->fullIData(oldp+48,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13),32);
    bufp->fullIData(oldp+49,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14),32);
    bufp->fullIData(oldp+50,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15),32);
    bufp->fullIData(oldp+51,(((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                               ? ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                   ? ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                   : ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                               : ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                   ? ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                   : ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0))))),32);
    bufp->fullIData(oldp+52,(((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                               ? ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                   ? ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                   : ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                               : ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                   ? ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                   : ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0))))),32);
    bufp->fullIData(oldp+53,(((1U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                               ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec
                               : ((2U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                                   ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc
                                   : 0U))),32);
    bufp->fullIData(oldp+54,((((7U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
                               | ((5U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
                                  | ((3U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
                                     | (1U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)))))
                               ? ((1U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                                   ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec
                                   : ((2U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                                       ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc
                                       : 0U)) : ((2U 
                                                  == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1))
                                                  ? vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp
                                                  : 
                                                 ((4U 
                                                   == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1))
                                                   ? 
                                                  (vlSelf->Top__DOT___idu_io_o_ImmExt 
                                                   + vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg)
                                                   : 0U)))),32);
    bufp->fullBit(oldp+55,(((IData)(vlSelf->Top__DOT___idu_io_out_pc_sel) 
                            | ((IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp_0) 
                               | (IData)(vlSelf->Top__DOT__ifu__DOT____VdfgTmp_he484fc68__0)))));
    bufp->fullIData(oldp+56,(((4U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                               ? ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                   ? 4U : ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                            ? 4U : 
                                           (0xffU & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)))
                               : ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                   ? ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                       ? (0xffffU & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)
                                       : (((- (IData)(
                                                      (1U 
                                                       & (vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata 
                                                          >> 7U)))) 
                                           << 8U) | 
                                          (0xffU & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)))
                                   : ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                       ? (((- (IData)(
                                                      (1U 
                                                       & (vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata 
                                                          >> 0xfU)))) 
                                           << 0x10U) 
                                          | (0xffffU 
                                             & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata))
                                       : vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)))),32);
    bufp->fullCData(oldp+57,(((2U == (IData)(vlSelf->Top__DOT___idu_io_out_St_T))
                               ? 1U : (((1U == (IData)(vlSelf->Top__DOT___idu_io_out_St_T)) 
                                        | (0U != (IData)(vlSelf->Top__DOT___idu_io_out_St_T)))
                                        ? 3U : 0xfU))),8);
    bufp->fullIData(oldp+58,(vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata),32);
    bufp->fullIData(oldp+59,(vlSelf->Top__DOT__wbu__DOT___csr_io_o_RD),32);
    bufp->fullIData(oldp+60,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus),32);
    bufp->fullIData(oldp+61,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause),32);
    bufp->fullIData(oldp+62,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec),32);
    bufp->fullIData(oldp+63,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc),32);
    bufp->fullIData(oldp+64,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__tmp),32);
    bufp->fullBit(oldp+65,(vlSelf->clock));
    bufp->fullBit(oldp+66,(vlSelf->reset));
}
