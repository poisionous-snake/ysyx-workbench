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
        bufp->chgBit(oldp+0,((0x100073U == vlSelf->Top__DOT___InstMem_ext_R0_data)));
        bufp->chgBit(oldp+1,(((0x33U != (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                              & ((0x6fU == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                 | ((0x63U != (0x7fU 
                                               & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                    & ((0x13U == (0x7fU 
                                                  & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                       | ((3U != (0x7fU 
                                                  & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                          & (0x23U 
                                             == (0x7fU 
                                                 & vlSelf->Top__DOT___InstMem_ext_R0_data)))))))));
        bufp->chgIData(oldp+2,(((0U == (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                 ? 0U : vlSelf->Top__DOT__RegFile__DOT__casez_tmp_0)),32);
        bufp->chgIData(oldp+3,(vlSelf->Top__DOT___RegFile_io_OutData1),32);
        bufp->chgIData(oldp+4,(vlSelf->Top__DOT___Extend_io_ImmExt),32);
        bufp->chgIData(oldp+5,(vlSelf->Top__DOT___ALU_io_result),32);
        bufp->chgCData(oldp+6,((0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)),7);
        bufp->chgBit(oldp+7,(((~ (IData)(vlSelf->Top__DOT__CtrlUnit__DOT___GEN)) 
                              & (0x63U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)))));
        bufp->chgCData(oldp+8,(((0x33U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data))
                                 ? 0U : ((0x6fU == 
                                          (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data))
                                          ? 2U : ((0x63U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->Top__DOT___InstMem_ext_R0_data))
                                                   ? 4U
                                                   : 
                                                  ((IData)(vlSelf->Top__DOT__CtrlUnit__DOT____VdfgTmp_h959ec4cc__0)
                                                    ? 0x10U
                                                    : 
                                                   ((0x23U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                    << 3U)))))),5);
        bufp->chgBit(oldp+9,(vlSelf->Top__DOT___CtrlUnit_io_RegWrite));
        bufp->chgIData(oldp+10,(vlSelf->Top__DOT___InstMem_ext_R0_data),32);
        bufp->chgCData(oldp+11,((0x1fU & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                          >> 7U))),5);
        bufp->chgCData(oldp+12,((0x1fU & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+13,((0x1fU & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                          >> 0x14U))),5);
        bufp->chgIData(oldp+14,((vlSelf->Top__DOT___InstMem_ext_R0_data 
                                 >> 7U)),25);
        bufp->chgCData(oldp+15,((0xffU & (vlSelf->Top__DOT__PC__DOT__pcReg 
                                          >> 2U))),8);
        bufp->chgIData(oldp+16,((vlSelf->Top__DOT___Extend_io_ImmExt 
                                 + vlSelf->Top__DOT__PC__DOT__pcReg)),32);
        bufp->chgIData(oldp+17,(vlSelf->Top__DOT__PC__DOT__pcReg),32);
        bufp->chgCData(oldp+18,(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1),5);
        bufp->chgCData(oldp+19,(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2),5);
        bufp->chgIData(oldp+20,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_0),32);
        bufp->chgIData(oldp+21,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_1),32);
        bufp->chgIData(oldp+22,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_2),32);
        bufp->chgIData(oldp+23,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_3),32);
        bufp->chgIData(oldp+24,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_4),32);
        bufp->chgIData(oldp+25,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_5),32);
        bufp->chgIData(oldp+26,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_6),32);
        bufp->chgIData(oldp+27,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_7),32);
        bufp->chgIData(oldp+28,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_8),32);
        bufp->chgIData(oldp+29,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_9),32);
        bufp->chgIData(oldp+30,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_10),32);
        bufp->chgIData(oldp+31,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_11),32);
        bufp->chgIData(oldp+32,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_12),32);
        bufp->chgIData(oldp+33,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_13),32);
        bufp->chgIData(oldp+34,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_14),32);
        bufp->chgIData(oldp+35,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_15),32);
        bufp->chgIData(oldp+36,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_16),32);
        bufp->chgIData(oldp+37,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_17),32);
        bufp->chgIData(oldp+38,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_18),32);
        bufp->chgIData(oldp+39,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_19),32);
        bufp->chgIData(oldp+40,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_20),32);
        bufp->chgIData(oldp+41,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_21),32);
        bufp->chgIData(oldp+42,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_22),32);
        bufp->chgIData(oldp+43,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_23),32);
        bufp->chgIData(oldp+44,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_24),32);
        bufp->chgIData(oldp+45,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_25),32);
        bufp->chgIData(oldp+46,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_26),32);
        bufp->chgIData(oldp+47,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_27),32);
        bufp->chgIData(oldp+48,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_28),32);
        bufp->chgIData(oldp+49,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_29),32);
        bufp->chgIData(oldp+50,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_30),32);
        bufp->chgIData(oldp+51,(vlSelf->Top__DOT__RegFile__DOT__regOfVec_31),32);
        bufp->chgBit(oldp+52,((0U == (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))));
        bufp->chgIData(oldp+53,(vlSelf->Top__DOT__RegFile__DOT__casez_tmp),32);
        bufp->chgIData(oldp+54,(vlSelf->Top__DOT__RegFile__DOT__casez_tmp_0),32);
    }
    bufp->chgBit(oldp+55,(vlSelf->clock));
    bufp->chgBit(oldp+56,(vlSelf->reset));
    bufp->chgBit(oldp+57,(vlSelf->io_halt));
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
