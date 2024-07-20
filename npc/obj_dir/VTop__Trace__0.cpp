// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VTop__Syms.h"


void VTop___024root__trace_chg_sub_0(VTop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void VTop___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_chg_top_0\n"); );
    // Init
    VTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTop___024root*>(voidSelf);
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    VTop___024root__trace_chg_sub_0((&vlSymsp->TOP), bufp);
}

void VTop___024root__trace_chg_sub_0(VTop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_chg_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,((1U & ((IData)((0x17U 
                                             == (0x7fU 
                                                 & vlSelf->Top__DOT___ifu_io_o_inst))) 
                                    | (0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20))))));
        bufp->chgBit(oldp+1,(((0xffffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
                              | ((0x3fffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
                                 | (IData)(((0x33U 
                                             == (0x3fU 
                                                 & vlSelf->Top__DOT___ifu_io_o_inst)) 
                                            & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0)))))));
        bufp->chgIData(oldp+2,(((0U != (0xfU & (vlSelf->Top__DOT___ifu_io_o_inst 
                                                >> 0xfU)))
                                 ? ((0x40000U & vlSelf->Top__DOT___ifu_io_o_inst)
                                     ? ((0x20000U & vlSelf->Top__DOT___ifu_io_o_inst)
                                         ? ((0x10000U 
                                             & vlSelf->Top__DOT___ifu_io_o_inst)
                                             ? ((0x8000U 
                                                 & vlSelf->Top__DOT___ifu_io_o_inst)
                                                 ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                                 : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                             : ((0x8000U 
                                                 & vlSelf->Top__DOT___ifu_io_o_inst)
                                                 ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                                 : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                         : ((0x10000U 
                                             & vlSelf->Top__DOT___ifu_io_o_inst)
                                             ? ((0x8000U 
                                                 & vlSelf->Top__DOT___ifu_io_o_inst)
                                                 ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                                 : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                             : ((0x8000U 
                                                 & vlSelf->Top__DOT___ifu_io_o_inst)
                                                 ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                                 : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                                     : ((0x20000U & vlSelf->Top__DOT___ifu_io_o_inst)
                                         ? ((0x10000U 
                                             & vlSelf->Top__DOT___ifu_io_o_inst)
                                             ? ((0x8000U 
                                                 & vlSelf->Top__DOT___ifu_io_o_inst)
                                                 ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                                 : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                             : ((0x8000U 
                                                 & vlSelf->Top__DOT___ifu_io_o_inst)
                                                 ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                                 : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                         : ((0x10000U 
                                             & vlSelf->Top__DOT___ifu_io_o_inst)
                                             ? ((0x8000U 
                                                 & vlSelf->Top__DOT___ifu_io_o_inst)
                                                 ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                                 : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                             : ((0x8000U 
                                                 & vlSelf->Top__DOT___ifu_io_o_inst)
                                                 ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                                 : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0))))
                                 : 0U)),32);
        bufp->chgIData(oldp+3,(vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg),32);
        bufp->chgIData(oldp+4,(vlSelf->Top__DOT___idu_io_RD2),32);
        bufp->chgIData(oldp+5,(vlSelf->Top__DOT___idu_io_o_ImmExt),32);
        bufp->chgCData(oldp+6,(vlSelf->Top__DOT___idu_io_out_ALUCtrl),4);
        bufp->chgCData(oldp+7,(vlSelf->Top__DOT___idu_io_out_br_type),3);
        bufp->chgBit(oldp+8,((1U & ((2U == (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                                     ? (~ (IData)((0U 
                                                   != vlSelf->Top__DOT__exu__DOT__alu__DOT___temp_T_2)))
                                     : ((5U == (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                                         ? (0U != vlSelf->Top__DOT__exu__DOT__alu__DOT___temp_T_2)
                                         : ((1U == (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                                             ? (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___slt_result_T_11)
                                             : ((4U 
                                                 == (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                                                 ? 
                                                (~ (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___slt_result_T_11))
                                                 : 
                                                (0U 
                                                 == (IData)(vlSelf->Top__DOT___idu_io_out_br_type)))))))));
        bufp->chgIData(oldp+9,(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp),32);
        bufp->chgIData(oldp+10,(vlSelf->Top__DOT___exu_io_o_pc_taregt),32);
        bufp->chgIData(oldp+11,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1),32);
        bufp->chgIData(oldp+12,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2),32);
        bufp->chgQData(oldp+13,((0x7fffffffffffffffULL 
                                 & ((QData)((IData)(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1)) 
                                    << (0x1fU & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)))),63);
        bufp->chgIData(oldp+15,(vlSelf->Top__DOT___ifu_io_o_inst),32);
        bufp->chgIData(oldp+16,(vlSelf->Top__DOT__wbu__DOT__casez_tmp),32);
        bufp->chgCData(oldp+17,(vlSelf->Top__DOT___idu_io_out_St_T),2);
        bufp->chgBit(oldp+18,((0U != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))));
        bufp->chgCData(oldp+19,(vlSelf->Top__DOT___idu_io_out_WB_Src),2);
        bufp->chgBit(oldp+20,(vlSelf->Top__DOT___idu_io_out_pc_sel));
        bufp->chgIData(oldp+21,((0x3fffffffU & (~ (vlSelf->Top__DOT___ifu_io_o_inst 
                                                   >> 2U)))),30);
        bufp->chgBit(oldp+22,(vlSelf->Top__DOT__idu__DOT____Vcellinp__ebreak__isEbreak));
        bufp->chgCData(oldp+23,((((IData)((0x3fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_6))) 
                                  << 4U) | (((IData)(
                                                     (0x7fU 
                                                      == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20))) 
                                             << 3U) 
                                            | ((4U 
                                                & (((IData)(
                                                            (0x63U 
                                                             == 
                                                             (0x207fU 
                                                              & vlSelf->Top__DOT___ifu_io_o_inst))) 
                                                    | (0xffU 
                                                       == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_37))) 
                                                   << 2U)) 
                                               | (((IData)(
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
                                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_19)) 
                                                              | ((IData)(
                                                                         ((0x13U 
                                                                           == 
                                                                           (0x3fU 
                                                                            & vlSelf->Top__DOT___ifu_io_o_inst)) 
                                                                          & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0))) 
                                                                 | ((0xffU 
                                                                     == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_28)) 
                                                                    | (IData)(
                                                                              ((0x13U 
                                                                                == 
                                                                                (0x3fU 
                                                                                & vlSelf->Top__DOT___ifu_io_o_inst)) 
                                                                               & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0)))))))))))))),5);
        bufp->chgIData(oldp+24,((vlSelf->Top__DOT___ifu_io_o_inst 
                                 >> 7U)),25);
        bufp->chgCData(oldp+25,((0x1fU & (vlSelf->Top__DOT___ifu_io_o_inst 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+26,((0x1fU & (vlSelf->Top__DOT___ifu_io_o_inst 
                                          >> 0x14U))),5);
        bufp->chgCData(oldp+27,((0x1fU & (vlSelf->Top__DOT___ifu_io_o_inst 
                                          >> 7U))),5);
        bufp->chgBit(oldp+28,(((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                               | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_1)) 
                                  | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_3)) 
                                     | ((0x3fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_6)) 
                                        | ((0xffffU 
                                            == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
                                           | ((0x3fffU 
                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
                                              | ((0x3ffU 
                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_19)) 
                                                 | ((0x7fU 
                                                     == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20)) 
                                                    | ((IData)(
                                                               ((0x13U 
                                                                 == 
                                                                 (0x1fU 
                                                                  & vlSelf->Top__DOT___ifu_io_o_inst)) 
                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0))) 
                                                       | ((0xffU 
                                                           == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_28)) 
                                                          | (0x7fffU 
                                                             == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_40))))))))))))));
        bufp->chgIData(oldp+29,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0),32);
        bufp->chgIData(oldp+30,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1),32);
        bufp->chgIData(oldp+31,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2),32);
        bufp->chgIData(oldp+32,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3),32);
        bufp->chgIData(oldp+33,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4),32);
        bufp->chgIData(oldp+34,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5),32);
        bufp->chgIData(oldp+35,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6),32);
        bufp->chgIData(oldp+36,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7),32);
        bufp->chgIData(oldp+37,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8),32);
        bufp->chgIData(oldp+38,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9),32);
        bufp->chgIData(oldp+39,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10),32);
        bufp->chgIData(oldp+40,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11),32);
        bufp->chgIData(oldp+41,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12),32);
        bufp->chgIData(oldp+42,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13),32);
        bufp->chgIData(oldp+43,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14),32);
        bufp->chgIData(oldp+44,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15),32);
        bufp->chgIData(oldp+45,(((0x40000U & vlSelf->Top__DOT___ifu_io_o_inst)
                                  ? ((0x20000U & vlSelf->Top__DOT___ifu_io_o_inst)
                                      ? ((0x10000U 
                                          & vlSelf->Top__DOT___ifu_io_o_inst)
                                          ? ((0x8000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                          : ((0x8000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                      : ((0x10000U 
                                          & vlSelf->Top__DOT___ifu_io_o_inst)
                                          ? ((0x8000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                          : ((0x8000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                                  : ((0x20000U & vlSelf->Top__DOT___ifu_io_o_inst)
                                      ? ((0x10000U 
                                          & vlSelf->Top__DOT___ifu_io_o_inst)
                                          ? ((0x8000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                          : ((0x8000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                      : ((0x10000U 
                                          & vlSelf->Top__DOT___ifu_io_o_inst)
                                          ? ((0x8000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                          : ((0x8000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0))))),32);
        bufp->chgIData(oldp+46,(((0x800000U & vlSelf->Top__DOT___ifu_io_o_inst)
                                  ? ((0x400000U & vlSelf->Top__DOT___ifu_io_o_inst)
                                      ? ((0x200000U 
                                          & vlSelf->Top__DOT___ifu_io_o_inst)
                                          ? ((0x100000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                          : ((0x100000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                      : ((0x200000U 
                                          & vlSelf->Top__DOT___ifu_io_o_inst)
                                          ? ((0x100000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                          : ((0x100000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                                  : ((0x400000U & vlSelf->Top__DOT___ifu_io_o_inst)
                                      ? ((0x200000U 
                                          & vlSelf->Top__DOT___ifu_io_o_inst)
                                          ? ((0x100000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                          : ((0x100000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                      : ((0x200000U 
                                          & vlSelf->Top__DOT___ifu_io_o_inst)
                                          ? ((0x100000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                          : ((0x100000U 
                                              & vlSelf->Top__DOT___ifu_io_o_inst)
                                              ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                              : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0))))),32);
        bufp->chgIData(oldp+47,(((1U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T))
                                  ? vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp
                                  : ((2U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T))
                                      ? vlSelf->Top__DOT___exu_io_o_pc_taregt
                                      : 0U))),32);
        bufp->chgBit(oldp+48,((1U & ((IData)(vlSelf->Top__DOT___idu_io_out_pc_sel) 
                                     | vlSelf->Top__DOT___exu_io_o_pc_taregt))));
        bufp->chgIData(oldp+49,(vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata),32);
        bufp->chgCData(oldp+50,(((0U == (IData)(vlSelf->Top__DOT___idu_io_out_St_T))
                                  ? 0xfU : ((1U == (IData)(vlSelf->Top__DOT___idu_io_out_St_T))
                                             ? 3U : 
                                            ((2U == (IData)(vlSelf->Top__DOT___idu_io_out_St_T))
                                              ? 1U : 0U)))),8);
    }
    bufp->chgBit(oldp+51,(vlSelf->clock));
    bufp->chgBit(oldp+52,(vlSelf->reset));
}

void VTop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_cleanup\n"); );
    // Init
    VTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTop___024root*>(voidSelf);
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
