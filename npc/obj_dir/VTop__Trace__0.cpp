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
        bufp->chgBit(oldp+0,(vlSelf->Top__DOT__lsu__DOT__io_axi_arvalid_0));
        bufp->chgBit(oldp+1,(vlSelf->Top__DOT__dmem__DOT__io_axi_arready_0));
        bufp->chgIData(oldp+2,(vlSelf->Top__DOT__lsu__DOT__araddr),32);
        bufp->chgBit(oldp+3,(vlSelf->Top__DOT__dmem__DOT__io_axi_rvalid_0));
        bufp->chgBit(oldp+4,(vlSelf->Top__DOT__lsu__DOT__io_axi_rready_0));
        bufp->chgIData(oldp+5,(vlSelf->Top__DOT__dmem__DOT__rdata),32);
        bufp->chgBit(oldp+6,(vlSelf->Top__DOT__lsu__DOT__io_axi_wvalid_0));
        bufp->chgBit(oldp+7,(vlSelf->Top__DOT__dmem__DOT__io_axi_wready_0));
        bufp->chgIData(oldp+8,(vlSelf->Top__DOT__lsu__DOT__awaddr),32);
        bufp->chgIData(oldp+9,(vlSelf->Top__DOT__lsu__DOT__wdata),32);
        bufp->chgCData(oldp+10,((0xfU & vlSelf->Top__DOT__lsu__DOT__wstrb)),4);
        bufp->chgBit(oldp+11,(vlSelf->Top__DOT__dmem__DOT__io_axi_bvalid_0));
        bufp->chgBit(oldp+12,(vlSelf->Top__DOT__lsu__DOT__io_axi_bready_0));
        bufp->chgCData(oldp+13,(vlSelf->Top__DOT__dmem__DOT__state),3);
        bufp->chgIData(oldp+14,(vlSelf->Top__DOT__dmem__DOT___data_fetch_inst),32);
        bufp->chgBit(oldp+15,(((0U != (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
                               & ((IData)(vlSelf->Top__DOT__dmem__DOT___GEN) 
                                  | (2U == (IData)(vlSelf->Top__DOT__dmem__DOT__state))))));
        bufp->chgIData(oldp+16,(vlSelf->Top__DOT__dmem__DOT____Vcellinp__kernel__addr),32);
        bufp->chgCData(oldp+17,((0xfU & vlSelf->Top__DOT__lsu__DOT__wstrb)),8);
        bufp->chgIData(oldp+18,(vlSelf->Top__DOT__dmem__DOT__kernel__DOT__rdata),32);
        bufp->chgBit(oldp+19,(((0U != (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
                               & (IData)(vlSelf->Top__DOT__dmem__DOT____VdfgTmp_hf800f856__0))));
        bufp->chgBit(oldp+20,((1U & ((IData)((0x17U 
                                              == (0x7fU 
                                                  & vlSelf->Top__DOT__ifu__DOT__rdata))) 
                                     | (0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21))))));
        bufp->chgBit(oldp+21,(((0xffffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
                               | ((0x3fffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
                                  | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15)) 
                                     | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44)) 
                                        | (IData)((
                                                   (0x33U 
                                                    == 
                                                    (0x3fU 
                                                     & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0)))))))));
        bufp->chgIData(oldp+22,(vlSelf->Top__DOT__idu__DOT__RD1),32);
        bufp->chgIData(oldp+23,(vlSelf->Top__DOT__ifu__DOT__out),32);
        bufp->chgIData(oldp+24,(vlSelf->Top__DOT__idu__DOT__RD2),32);
        bufp->chgIData(oldp+25,(vlSelf->Top__DOT___idu_io_o_ImmExt),32);
        bufp->chgCData(oldp+26,(vlSelf->Top__DOT___idu_io_out_ALUCtrl),4);
        bufp->chgCData(oldp+27,(vlSelf->Top__DOT___idu_io_out_br_type),3);
        bufp->chgBit(oldp+28,(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp_0));
        bufp->chgIData(oldp+29,(vlSelf->Top__DOT__exu__DOT__alu_result),32);
        bufp->chgIData(oldp+30,((vlSelf->Top__DOT___idu_io_o_ImmExt 
                                 + vlSelf->Top__DOT__ifu__DOT__out)),32);
        bufp->chgBit(oldp+31,(vlSelf->Top__DOT___idu_io_o_valid));
        bufp->chgBit(oldp+32,(vlSelf->Top__DOT__exu__DOT__io_o_valid_0));
        bufp->chgBit(oldp+33,((0U == (IData)(vlSelf->Top__DOT__lsu__DOT__m_state))));
        bufp->chgBit(oldp+34,(vlSelf->Top__DOT__exu__DOT__io_o_ready_0));
        bufp->chgBit(oldp+35,(vlSelf->Top__DOT__exu__DOT__ready));
        bufp->chgBit(oldp+36,(vlSelf->Top__DOT__exu__DOT__valid));
        bufp->chgBit(oldp+37,(vlSelf->Top__DOT__exu__DOT__m_state));
        bufp->chgIData(oldp+38,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1),32);
        bufp->chgIData(oldp+39,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2),32);
        bufp->chgIData(oldp+40,(((8U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                  ? ((4U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                      ? 1U : ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                               ? 1U
                                               : ((1U 
                                                   & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                                   ? 
                                                  ((0x1fU 
                                                    >= 
                                                    (0x1fU 
                                                     & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                                    ? 
                                                   VL_SHIFTRS_III(32,32,32, vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1, 
                                                                  (0x1fU 
                                                                   & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                                    : 
                                                   (- 
                                                    (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                     >> 0x1fU)))
                                                   : 
                                                  ((0x1fU 
                                                    >= 
                                                    (0x1fU 
                                                     & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                                    ? 
                                                   (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                    >> 
                                                    (0x1fU 
                                                     & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                                    : 0U))))
                                  : ((4U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                      ? ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                          ? ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                              ? (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                 << 
                                                 (0x1fU 
                                                  & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                              : (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                 ^ vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                          : ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                              ? (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                 | vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)
                                              : (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                 & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)))
                                      : ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                          ? ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                              ? (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___sltu_result_T_2)
                                              : (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___slt_result_T_4))
                                          : (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                             + (((- (IData)((IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT____VdfgTmp_h97f4c63b__0))) 
                                                 ^ vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2) 
                                                + (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT____VdfgTmp_h97f4c63b__0))))))),32);
        bufp->chgQData(oldp+41,((0x7fffffffffffffffULL 
                                 & ((QData)((IData)(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1)) 
                                    << (0x1fU & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)))),63);
        bufp->chgIData(oldp+43,(vlSelf->Top__DOT__ifu__DOT__rdata),32);
        bufp->chgIData(oldp+44,(vlSelf->Top__DOT___wbu_io_WB_o_Result),32);
        bufp->chgCData(oldp+45,(vlSelf->Top__DOT___idu_io_out_Ld_T),3);
        bufp->chgCData(oldp+46,(vlSelf->Top__DOT___idu_io_out_St_T),2);
        bufp->chgBit(oldp+47,((0U != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))));
        bufp->chgCData(oldp+48,(vlSelf->Top__DOT___idu_io_out_WB_Src),2);
        bufp->chgBit(oldp+49,(vlSelf->Top__DOT___idu_io_out_pc_sel));
        bufp->chgBit(oldp+50,((0x3ffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33))));
        bufp->chgBit(oldp+51,((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58)));
        bufp->chgBit(oldp+52,((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24)));
        bufp->chgBit(oldp+53,(((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                               | (IData)(((3U == (0x1fU 
                                                  & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                          & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0) 
                                             | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3d5139f8__0)))))));
        bufp->chgSData(oldp+54,(vlSelf->Top__DOT___idu_io_CSR_rs),12);
        bufp->chgBit(oldp+55,(vlSelf->Top__DOT__ifu__DOT__io_o_valid_0));
        bufp->chgBit(oldp+56,(vlSelf->Top__DOT___idu_io_o_ready));
        bufp->chgBit(oldp+57,(vlSelf->Top__DOT__idu__DOT__ready));
        bufp->chgBit(oldp+58,(vlSelf->Top__DOT__idu__DOT__valid));
        bufp->chgBit(oldp+59,(vlSelf->Top__DOT__idu__DOT__m_state));
        bufp->chgIData(oldp+60,((0x3fffffffU & (~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                   >> 2U)))),30);
        bufp->chgBit(oldp+61,(vlSelf->Top__DOT__idu__DOT____Vcellinp__ebreak__isEbreak));
        bufp->chgCData(oldp+62,((((IData)((0x3fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7))) 
                                  << 4U) | (((IData)(
                                                     (0x7fU 
                                                      == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21))) 
                                             << 3U) 
                                            | ((((0xffU 
                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15)) 
                                                 | (0xffU 
                                                    == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44))) 
                                                << 2U) 
                                               | (((IData)(
                                                           (0U 
                                                            != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))) 
                                                   << 1U) 
                                                  | (IData)(vlSelf->__VdfgTmp_he69d2776__0)))))),5);
        bufp->chgIData(oldp+63,((vlSelf->Top__DOT__ifu__DOT__rdata 
                                 >> 7U)),25);
        bufp->chgCData(oldp+64,(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1),5);
        bufp->chgCData(oldp+65,(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2),5);
        bufp->chgCData(oldp+66,((0x1fU & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                          >> 7U))),5);
        bufp->chgIData(oldp+67,(((0U == ((0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14))
                                          ? 0U : (0xfU 
                                                  & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                     >> 0xfU))))
                                  ? 0U : ((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                               ? ((2U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                               : ((2U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                                           : ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                               ? ((2U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                               : ((2U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0)))))),32);
        bufp->chgIData(oldp+68,(((0U == ((0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14))
                                          ? 0U : (0xfU 
                                                  & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                     >> 0x14U))))
                                  ? 0U : ((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                               ? ((2U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                               : ((2U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                                           : ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                               ? ((2U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                               : ((2U 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0)))))),32);
        bufp->chgIData(oldp+69,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0),32);
        bufp->chgIData(oldp+70,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1),32);
        bufp->chgIData(oldp+71,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2),32);
        bufp->chgIData(oldp+72,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3),32);
        bufp->chgIData(oldp+73,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4),32);
        bufp->chgIData(oldp+74,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5),32);
        bufp->chgIData(oldp+75,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6),32);
        bufp->chgIData(oldp+76,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7),32);
        bufp->chgIData(oldp+77,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8),32);
        bufp->chgIData(oldp+78,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9),32);
        bufp->chgIData(oldp+79,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10),32);
        bufp->chgIData(oldp+80,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11),32);
        bufp->chgIData(oldp+81,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12),32);
        bufp->chgIData(oldp+82,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13),32);
        bufp->chgIData(oldp+83,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14),32);
        bufp->chgIData(oldp+84,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15),32);
        bufp->chgIData(oldp+85,(((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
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
        bufp->chgIData(oldp+86,(((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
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
        bufp->chgIData(oldp+87,(((1U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                                  ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec
                                  : ((2U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                                      ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc
                                      : 0U))),32);
        bufp->chgBit(oldp+88,(vlSelf->Top__DOT__ifu__DOT__io_axi_arvalid_0));
        bufp->chgBit(oldp+89,(vlSelf->Top__DOT__imem__DOT__io_axi_arready_0));
        bufp->chgIData(oldp+90,(vlSelf->Top__DOT__ifu__DOT__araddr),32);
        bufp->chgBit(oldp+91,(vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0));
        bufp->chgBit(oldp+92,(vlSelf->Top__DOT__ifu__DOT__io_axi_rready_0));
        bufp->chgIData(oldp+93,(vlSelf->Top__DOT__imem__DOT__rdata),32);
        bufp->chgBit(oldp+94,(((IData)(vlSelf->Top__DOT__wbu__DOT__m_state) 
                               & ((IData)(vlSelf->Top__DOT__wbu__DOT__m_state) 
                                  | (IData)(vlSelf->Top__DOT__wbu__DOT__valid)))));
        bufp->chgBit(oldp+95,((0U == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state))));
        bufp->chgCData(oldp+96,(vlSelf->Top__DOT__ifu__DOT__m_state),2);
        bufp->chgIData(oldp+97,((((7U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
                                  | ((5U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
                                     | ((3U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
                                        | (1U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)))))
                                  ? ((1U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                                      ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec
                                      : ((2U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                                          ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc
                                          : 0U)) : 
                                 ((2U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1))
                                   ? vlSelf->Top__DOT__exu__DOT__alu_result
                                   : ((4U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1))
                                       ? (vlSelf->Top__DOT___idu_io_o_ImmExt 
                                          + vlSelf->Top__DOT__ifu__DOT__out)
                                       : 0U)))),32);
        bufp->chgIData(oldp+98,(vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg),32);
        bufp->chgBit(oldp+99,(((IData)(vlSelf->Top__DOT___idu_io_out_pc_sel) 
                               | ((IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp_0) 
                                  | (IData)(vlSelf->Top__DOT__ifu__DOT____VdfgTmp_he484fc68__0)))));
        bufp->chgBit(oldp+100,(((0U != (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
                                & (3U == (IData)(vlSelf->Top__DOT__imem__DOT__state)))));
        bufp->chgBit(oldp+101,(((~ (IData)(vlSelf->Top__DOT__imem__DOT____VdfgTmp_h307e26ae__0)) 
                                & (4U == (IData)(vlSelf->Top__DOT__imem__DOT__state)))));
        bufp->chgCData(oldp+102,(vlSelf->Top__DOT__imem__DOT__state),3);
        bufp->chgIData(oldp+103,(vlSelf->Top__DOT__imem__DOT___data_fetch_inst),32);
        bufp->chgBit(oldp+104,(((0U != (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
                                & ((IData)(vlSelf->Top__DOT__imem__DOT___GEN) 
                                   | (2U == (IData)(vlSelf->Top__DOT__imem__DOT__state))))));
        bufp->chgIData(oldp+105,(vlSelf->Top__DOT__imem__DOT____Vcellinp__kernel__addr),32);
        bufp->chgIData(oldp+106,(vlSelf->Top__DOT__imem__DOT__kernel__DOT__rdata),32);
        bufp->chgBit(oldp+107,(((0U != (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
                                & (IData)(vlSelf->Top__DOT__imem__DOT____VdfgTmp_hf800f856__0))));
        bufp->chgIData(oldp+108,(((4U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                   ? ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                       ? 0U : ((1U 
                                                & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                                ? 0U
                                                : (0xffU 
                                                   & vlSelf->Top__DOT__dmem__DOT__rdata)))
                                   : ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                       ? ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                           ? (0xffffU 
                                              & vlSelf->Top__DOT__dmem__DOT__rdata)
                                           : (((- (IData)(
                                                          (1U 
                                                           & (vlSelf->Top__DOT__dmem__DOT__rdata 
                                                              >> 7U)))) 
                                               << 8U) 
                                              | (0xffU 
                                                 & vlSelf->Top__DOT__dmem__DOT__rdata)))
                                       : ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                           ? (((- (IData)(
                                                          (1U 
                                                           & (vlSelf->Top__DOT__dmem__DOT__rdata 
                                                              >> 0xfU)))) 
                                               << 0x10U) 
                                              | (0xffffU 
                                                 & vlSelf->Top__DOT__dmem__DOT__rdata))
                                           : vlSelf->Top__DOT__dmem__DOT__rdata)))),32);
        bufp->chgBit(oldp+109,(vlSelf->Top__DOT__lsu__DOT__io_o_valid_0));
        bufp->chgBit(oldp+110,(vlSelf->Top__DOT__wbu__DOT__io_o_ready_0));
        bufp->chgCData(oldp+111,(vlSelf->Top__DOT__lsu__DOT__m_state),3);
        bufp->chgIData(oldp+112,(vlSelf->Top__DOT__lsu__DOT__wstrb),32);
        bufp->chgCData(oldp+113,(((4U & (IData)(vlSelf->Top__DOT__lsu__DOT__m_state))
                                   ? ((2U & (IData)(vlSelf->Top__DOT__lsu__DOT__m_state))
                                       ? (IData)(vlSelf->Top__DOT__lsu__DOT___m_state_T_17)
                                       : ((1U & (IData)(vlSelf->Top__DOT__lsu__DOT__m_state))
                                           ? (((IData)(vlSelf->Top__DOT__lsu__DOT__io_o_valid_0) 
                                               & (IData)(vlSelf->Top__DOT__wbu__DOT__io_o_ready_0))
                                               ? 0U
                                               : 5U)
                                           : (4U | 
                                              ((IData)(vlSelf->Top__DOT__dmem__DOT__io_axi_bvalid_0) 
                                               & (IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_bready_0)))))
                                   : ((2U & (IData)(vlSelf->Top__DOT__lsu__DOT__m_state))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__lsu__DOT__m_state))
                                           ? (((IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_wvalid_0) 
                                               & (IData)(vlSelf->Top__DOT__dmem__DOT__io_axi_wready_0))
                                               ? 4U
                                               : 3U)
                                           : (((IData)(vlSelf->Top__DOT__dmem__DOT__io_axi_rvalid_0) 
                                               & (IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_rready_0))
                                               ? 5U
                                               : 2U))
                                       : ((1U & (IData)(vlSelf->Top__DOT__lsu__DOT__m_state))
                                           ? (((IData)(vlSelf->Top__DOT__lsu__DOT__io_axi_arvalid_0) 
                                               & (IData)(vlSelf->Top__DOT__dmem__DOT__io_axi_arready_0))
                                               ? 2U
                                               : 1U)
                                           : (IData)(vlSelf->Top__DOT__lsu__DOT___m_state_T_17))))),3);
        bufp->chgIData(oldp+114,(vlSelf->Top__DOT__wbu__DOT__WB_o_Result),32);
        bufp->chgBit(oldp+115,(vlSelf->Top__DOT__wbu__DOT__ready));
        bufp->chgBit(oldp+116,(vlSelf->Top__DOT__wbu__DOT__valid));
        bufp->chgBit(oldp+117,(vlSelf->Top__DOT__wbu__DOT__m_state));
        bufp->chgIData(oldp+118,(vlSelf->Top__DOT__wbu__DOT__casez_tmp),32);
        bufp->chgIData(oldp+119,(vlSelf->Top__DOT__wbu__DOT___csr_io_o_RD),32);
        bufp->chgIData(oldp+120,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus),32);
        bufp->chgIData(oldp+121,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause),32);
        bufp->chgIData(oldp+122,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec),32);
        bufp->chgIData(oldp+123,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc),32);
    }
    bufp->chgBit(oldp+124,(vlSelf->clock));
    bufp->chgBit(oldp+125,(vlSelf->reset));
    bufp->chgBit(oldp+126,(vlSelf->io_tmp_difftest));
    bufp->chgBit(oldp+127,(((IData)(vlSelf->Top__DOT__wbu__DOT___m_state_T_1) 
                            | (IData)(vlSelf->io_tmp_difftest))));
    bufp->chgBit(oldp+128,((((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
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
                                                      == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24) 
                                                     | ((IData)(
                                                                ((0x13U 
                                                                  == 
                                                                  (0x1fU 
                                                                   & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                 & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0))) 
                                                        | ((0x3ffU 
                                                            == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33)) 
                                                           | ((0xffU 
                                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_34)) 
                                                              | ((0x3ffU 
                                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_37)) 
                                                                 | ((0x7fffU 
                                                                     == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_47)) 
                                                                    | (0xffffffffU 
                                                                       == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58))))))))))))))) 
                            & ((IData)(vlSelf->Top__DOT__wbu__DOT___m_state_T_1) 
                               | (IData)(vlSelf->io_tmp_difftest)))));
    bufp->chgCData(oldp+129,(((0U == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state))
                               ? (IData)(vlSelf->io_tmp_difftest)
                               : ((1U == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state))
                                   ? (((IData)(vlSelf->Top__DOT__ifu__DOT__io_axi_arvalid_0) 
                                       & (IData)(vlSelf->Top__DOT__imem__DOT__io_axi_arready_0))
                                       ? 2U : 1U) : 
                                  ((2U == (IData)(vlSelf->Top__DOT__ifu__DOT__m_state))
                                    ? (2U | ((IData)(vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0) 
                                             & (IData)(vlSelf->Top__DOT__ifu__DOT__io_axi_rready_0)))
                                    : (((IData)(vlSelf->Top__DOT__ifu__DOT__io_o_valid_0) 
                                        & (IData)(vlSelf->Top__DOT___idu_io_o_ready))
                                        ? 0U : 3U))))),2);
    bufp->chgBit(oldp+130,((1U & ((0U != (IData)(vlSelf->Top__DOT__ifu__DOT__m_state)) 
                                  | (~ (IData)(vlSelf->io_tmp_difftest))))));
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
