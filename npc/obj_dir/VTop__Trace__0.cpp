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
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0U])) {
        bufp->chgIData(oldp+0,(vlSelf->Top__DOT__dmem__DOT___inst_fetch_inst),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+1,((0U == (IData)(vlSelf->Top__DOT__dmem__DOT__state))));
        bufp->chgBit(oldp+2,(((0U != (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
                              & (1U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))));
        bufp->chgIData(oldp+3,((((1U != (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
                                 | (0U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))
                                 ? 0U : vlSelf->Top__DOT__dmem__DOT__rdata)),32);
        bufp->chgIData(oldp+4,(vlSelf->Top__DOT__dmem__DOT__rdata),32);
        bufp->chgCData(oldp+5,(vlSelf->Top__DOT__dmem__DOT__state),4);
        bufp->chgBit(oldp+6,((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                               & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                  & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b0e5436__0) 
                                     & (IData)(((0x1aU 
                                                 == 
                                                 (0x1aU 
                                                  & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)))))) 
                              | (0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21)))));
        bufp->chgBit(oldp+7,(((0xffffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
                              | ((0x3fffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
                                 | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15)) 
                                    | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44)) 
                                       | ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                          & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                             & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                & ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                    >> 1U) 
                                                   & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                                      & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                                         & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0)))))))))))));
        bufp->chgIData(oldp+8,(vlSelf->Top__DOT___idu_io_RD1),32);
        bufp->chgIData(oldp+9,(vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg),32);
        bufp->chgIData(oldp+10,(vlSelf->Top__DOT___idu_io_RD2),32);
        bufp->chgIData(oldp+11,(vlSelf->Top__DOT___idu_io_o_ImmExt),32);
        bufp->chgCData(oldp+12,(vlSelf->Top__DOT___idu_io_out_ALUCtrl),4);
        bufp->chgIData(oldp+13,(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp),32);
        bufp->chgIData(oldp+14,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1),32);
        bufp->chgIData(oldp+15,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2),32);
        bufp->chgQData(oldp+16,((0x7fffffffffffffffULL 
                                 & ((QData)((IData)(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1)) 
                                    << (0x1fU & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)))),63);
        bufp->chgIData(oldp+18,(((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                                  ? ((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                                      ? 0U : vlSelf->Top__DOT__imem__DOT__rdata)
                                  : 0U)),32);
        bufp->chgIData(oldp+19,(vlSelf->Top__DOT__wbu__DOT__casez_tmp),32);
        bufp->chgCData(oldp+20,(vlSelf->Top__DOT___idu_io_out_Ld_T),3);
        bufp->chgCData(oldp+21,(vlSelf->Top__DOT___idu_io_out_St_T),2);
        bufp->chgBit(oldp+22,((0U != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))));
        bufp->chgCData(oldp+23,(vlSelf->Top__DOT___idu_io_out_WB_Src),2);
        bufp->chgBit(oldp+24,((0x3ffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33))));
        bufp->chgBit(oldp+25,((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58)));
        bufp->chgBit(oldp+26,((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24)));
        bufp->chgBit(oldp+27,(((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                               | ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                  & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                     & (IData)(((7U 
                                                 == 
                                                 (7U 
                                                  & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0) 
                                                   | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3d5139f8__0)))))))));
        bufp->chgSData(oldp+28,(vlSelf->Top__DOT___idu_io_CSR_rs),12);
        bufp->chgIData(oldp+29,(vlSelf->Top__DOT__idu__DOT__output_invInputs),30);
        bufp->chgBit(oldp+30,(((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                               & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                  & (IData)((((((((
                                                   (0x7bffe3U 
                                                    == 
                                                    (0x7bffe3U 
                                                     & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                   & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                                                  & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                                 & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0)) 
                                                & (IData)(vlSelf->Top__DOT__ifu__DOT__state)) 
                                               & (~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0))) 
                                              & (vlSelf->Top__DOT__imem__DOT__rdata 
                                                 >> 0x14U)) 
                                             & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0)))))));
        bufp->chgCData(oldp+31,((((IData)((0x3fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7))) 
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
                                                  | (IData)(vlSelf->__VdfgTmp_he79a2dd2__0)))))),5);
        bufp->chgIData(oldp+32,(((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                                  ? ((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                                      ? 0U : (vlSelf->Top__DOT__imem__DOT__rdata 
                                              >> 7U))
                                  : 0U)),25);
        bufp->chgCData(oldp+33,(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1),5);
        bufp->chgCData(oldp+34,(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2),5);
        bufp->chgCData(oldp+35,(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd),5);
        bufp->chgBit(oldp+36,(((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                               | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_1)) 
                                  | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_3)) 
                                     | ((0x3fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7)) 
                                        | ((0xffffU 
                                            == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
                                           | ((0x3fffU 
                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
                                              | ((0x3ffU 
                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20)) 
                                                 | ((0x7fU 
                                                     == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21)) 
                                                    | ((0xffffffffU 
                                                        == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24) 
                                                       | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                           & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                              & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                 & ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                     >> 1U) 
                                                                    & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                                                       & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0)))))) 
                                                          | ((0x3ffU 
                                                              == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33)) 
                                                             | ((0xffU 
                                                                 == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_34)) 
                                                                | ((0x3ffU 
                                                                    == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_37)) 
                                                                   | ((0x7fffU 
                                                                       == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_47)) 
                                                                      | (0xffffffffU 
                                                                         == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58)))))))))))))))));
        bufp->chgIData(oldp+37,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0),32);
        bufp->chgIData(oldp+38,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1),32);
        bufp->chgIData(oldp+39,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2),32);
        bufp->chgIData(oldp+40,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3),32);
        bufp->chgIData(oldp+41,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4),32);
        bufp->chgIData(oldp+42,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5),32);
        bufp->chgIData(oldp+43,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6),32);
        bufp->chgIData(oldp+44,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7),32);
        bufp->chgIData(oldp+45,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8),32);
        bufp->chgIData(oldp+46,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9),32);
        bufp->chgIData(oldp+47,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10),32);
        bufp->chgIData(oldp+48,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11),32);
        bufp->chgIData(oldp+49,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12),32);
        bufp->chgIData(oldp+50,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13),32);
        bufp->chgIData(oldp+51,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14),32);
        bufp->chgIData(oldp+52,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15),32);
        bufp->chgIData(oldp+53,(((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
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
        bufp->chgIData(oldp+54,(((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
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
        bufp->chgBit(oldp+55,((1U & (~ (IData)(vlSelf->Top__DOT__ifu__DOT__state)))));
        bufp->chgBit(oldp+56,((0U == (IData)(vlSelf->Top__DOT__imem__DOT__state))));
        bufp->chgIData(oldp+57,(((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                                  ? 0U : vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg)),32);
        bufp->chgBit(oldp+58,(vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0));
        bufp->chgBit(oldp+59,(vlSelf->Top__DOT__ifu__DOT__state));
        bufp->chgIData(oldp+60,(((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                                  ? 0U : vlSelf->Top__DOT__imem__DOT__rdata)),32);
        bufp->chgIData(oldp+61,(vlSelf->Top__DOT__imem__DOT__rdata),32);
        bufp->chgCData(oldp+62,(vlSelf->Top__DOT__imem__DOT__state),4);
        bufp->chgIData(oldp+63,(vlSelf->Top__DOT__imem__DOT___inst_fetch_inst),32);
        bufp->chgIData(oldp+64,(((4U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                  ? ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                      ? 0U : ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                               ? 0U
                                               : (0xffU 
                                                  & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)))
                                  : ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                      ? ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                          ? (0xffffU 
                                             & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)
                                          : (((- (IData)(
                                                         (1U 
                                                          & (vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata 
                                                             >> 7U)))) 
                                              << 8U) 
                                             | (0xffU 
                                                & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)))
                                      : ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                          ? (((- (IData)(
                                                         (1U 
                                                          & (vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata 
                                                             >> 0xfU)))) 
                                              << 0x10U) 
                                             | (0xffffU 
                                                & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata))
                                          : vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)))),32);
        bufp->chgCData(oldp+65,(((2U == (IData)(vlSelf->Top__DOT___idu_io_out_St_T))
                                  ? 1U : (((1U == (IData)(vlSelf->Top__DOT___idu_io_out_St_T)) 
                                           | (0U != (IData)(vlSelf->Top__DOT___idu_io_out_St_T)))
                                           ? 3U : 0xfU))),8);
        bufp->chgIData(oldp+66,(vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata),32);
        bufp->chgIData(oldp+67,(vlSelf->Top__DOT__wbu__DOT___csr_io_o_RD),32);
        bufp->chgIData(oldp+68,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus),32);
        bufp->chgIData(oldp+69,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause),32);
        bufp->chgIData(oldp+70,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec),32);
        bufp->chgIData(oldp+71,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc),32);
    }
    bufp->chgBit(oldp+72,(vlSelf->clock));
    bufp->chgBit(oldp+73,(vlSelf->reset));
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
