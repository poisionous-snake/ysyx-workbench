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
        bufp->chgBit(oldp+0,(vlSelf->Top__DOT___idu_io_out_ALUSrc1));
        bufp->chgBit(oldp+1,(vlSelf->Top__DOT___idu_io_out_ALUSrc2));
        bufp->chgIData(oldp+2,(vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg),32);
        bufp->chgIData(oldp+3,(vlSelf->Top__DOT___idu_io_o_ImmExt),32);
        bufp->chgCData(oldp+4,(vlSelf->Top__DOT___idu_io_out_ALUCtrl),4);
        bufp->chgCData(oldp+5,(vlSelf->Top__DOT___idu_io_out_br_type),3);
        bufp->chgBit(oldp+6,((1U & ((2U == (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                                     ? (0U != vlSelf->Top__DOT__exu__DOT__alu__DOT___temp_T_2)
                                     : ((5U == (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                                         ? (~ (IData)(
                                                      (0U 
                                                       != vlSelf->Top__DOT__exu__DOT__alu__DOT___temp_T_2)))
                                         : ((1U == (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                                             ? (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___slt_result_T_11)
                                             : ((4U 
                                                 == (IData)(vlSelf->Top__DOT___idu_io_out_br_type))
                                                 ? 
                                                (~ (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT___slt_result_T_11))
                                                 : 
                                                (0U 
                                                 == (IData)(vlSelf->Top__DOT___idu_io_out_br_type)))))))));
        bufp->chgIData(oldp+7,(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp),32);
        bufp->chgIData(oldp+8,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1),32);
        bufp->chgIData(oldp+9,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2),32);
        bufp->chgQData(oldp+10,((0x7fffffffffffffffULL 
                                 & ((QData)((IData)(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1)) 
                                    << (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT____VdfgTmp_he41cefc0__0)))),63);
        bufp->chgIData(oldp+12,(vlSelf->Top__DOT___ifu_io_o_inst),32);
        bufp->chgCData(oldp+13,((((IData)(((0x23U == 
                                            (0x7fU 
                                             & vlSelf->Top__DOT___ifu_io_o_inst)) 
                                           & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h0be15fb8__0))) 
                                  << 1U) | (IData)(
                                                   ((0x23U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSelf->Top__DOT___ifu_io_o_inst)) 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3a878a5f__0))))),2);
        bufp->chgIData(oldp+14,((0x3fffffffU & (~ (vlSelf->Top__DOT___ifu_io_o_inst 
                                                   >> 2U)))),30);
        bufp->chgBit(oldp+15,(vlSelf->Top__DOT__idu__DOT____Vcellinp__ebreak__isEbreak));
        bufp->chgCData(oldp+16,((((IData)((0x17U == 
                                           (0x5fU & vlSelf->Top__DOT___ifu_io_o_inst))) 
                                  << 4U) | (((IData)(
                                                     (0x7fU 
                                                      == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_19))) 
                                             << 3U) 
                                            | ((((0xffU 
                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14)) 
                                                 | (0xffU 
                                                    == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_37))) 
                                                << 2U) 
                                               | (((IData)(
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
        bufp->chgIData(oldp+17,((vlSelf->Top__DOT___ifu_io_o_inst 
                                 >> 7U)),25);
        bufp->chgIData(oldp+18,(vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata),32);
    }
    bufp->chgBit(oldp+19,(vlSelf->clock));
    bufp->chgBit(oldp+20,(vlSelf->reset));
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
