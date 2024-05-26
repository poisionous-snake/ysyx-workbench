// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTop.h for the primary calling header

#include "verilated.h"

#include "VTop___024root.h"

void VTop___024root___eval_act(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_act\n"); );
}

VL_INLINE_OPT void VTop___024root___nba_sequent__TOP__0(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*7:0*/ __Vdlyvdim0__Top__DOT__DataMem__DOT__M_ext__DOT__Memory__v0;
    __Vdlyvdim0__Top__DOT__DataMem__DOT__M_ext__DOT__Memory__v0 = 0;
    IData/*31:0*/ __Vdlyvval__Top__DOT__DataMem__DOT__M_ext__DOT__Memory__v0;
    __Vdlyvval__Top__DOT__DataMem__DOT__M_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Top__DOT__DataMem__DOT__M_ext__DOT__Memory__v0;
    __Vdlyvset__Top__DOT__DataMem__DOT__M_ext__DOT__Memory__v0 = 0;
    // Body
    __Vdlyvset__Top__DOT__DataMem__DOT__M_ext__DOT__Memory__v0 = 0U;
    if (((~ ((IData)(vlSelf->Top__DOT__CtrlUnit__DOT___GEN_0) 
             | ((0x63U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                | (IData)(vlSelf->Top__DOT__CtrlUnit__DOT___GEN)))) 
         & (0x23U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        __Vdlyvval__Top__DOT__DataMem__DOT__M_ext__DOT__Memory__v0 
            = vlSelf->Top__DOT___RegFile_io_OutData2;
        __Vdlyvset__Top__DOT__DataMem__DOT__M_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Top__DOT__DataMem__DOT__M_ext__DOT__Memory__v0 
            = (0xffU & (vlSelf->Top__DOT__ALU__DOT__casez_tmp 
                        >> 2U));
    }
    vlSelf->Top__DOT__PC__DOT__pcReg = ((IData)(vlSelf->reset)
                                         ? 0x80000000U
                                         : ((((0U == vlSelf->Top__DOT__ALU__DOT__casez_tmp) 
                                              ^ ((IData)(vlSelf->Top__DOT__CtrlUnit__DOT__decodersignals_6) 
                                                 & ((0U 
                                                     != 
                                                     (7U 
                                                      & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                         >> 0xcU))) 
                                                    & ((1U 
                                                        == 
                                                        (7U 
                                                         & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                            >> 0xcU))) 
                                                       | ((4U 
                                                           != 
                                                           (7U 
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
                                                & (0x63U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->Top__DOT___InstMem_ext_R0_data))))
                                             ? vlSelf->Top__DOT___PCTarget_io_dnpc
                                             : ((IData)(4U) 
                                                + vlSelf->Top__DOT__PC__DOT__pcReg)));
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0xf80U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_31 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0xf00U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_30 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0xe80U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_29 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x300U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_6 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x380U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_7 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_0 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x180U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_3 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x400U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_8 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x200U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_4 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x80U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_1 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x480U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_9 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x280U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_5 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x100U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_2 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x500U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_10 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x580U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_11 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x600U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_12 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x680U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_13 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x700U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_14 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x780U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_15 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x800U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_16 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x880U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_17 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x900U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_18 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0x980U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_19 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0xa00U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_20 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0xa80U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_21 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0xb00U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_22 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0xb80U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_23 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0xc00U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_24 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0xc80U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_25 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0xd00U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_26 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0xd80U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_27 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (((IData)(vlSelf->Top__DOT___CtrlUnit_io_RegWrite) 
         & (0xe00U == (0xf80U & vlSelf->Top__DOT___InstMem_ext_R0_data)))) {
        vlSelf->Top__DOT__RegFile__DOT__regOfVec_28 
            = vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData;
    }
    if (__Vdlyvset__Top__DOT__DataMem__DOT__M_ext__DOT__Memory__v0) {
        vlSelf->Top__DOT__DataMem__DOT__M_ext__DOT__Memory[__Vdlyvdim0__Top__DOT__DataMem__DOT__M_ext__DOT__Memory__v0] 
            = __Vdlyvval__Top__DOT__DataMem__DOT__M_ext__DOT__Memory__v0;
    }
    vlSelf->Top__DOT___InstMem_ext_R0_data = vlSelf->Top__DOT__InstMem_ext__DOT__Memory
        [(0xffU & (vlSelf->Top__DOT__PC__DOT__pcReg 
                   >> 2U))];
    vlSelf->Top__DOT__CtrlUnit__DOT___GEN_0 = ((0x33U 
                                                == 
                                                (0x7fU 
                                                 & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                               | (0x6fU 
                                                  == 
                                                  (0x7fU 
                                                   & vlSelf->Top__DOT___InstMem_ext_R0_data)));
    vlSelf->Top__DOT__CtrlUnit__DOT__decodersignals_6 
        = ((0x33U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
           | ((~ ((0x6fU == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                  | (0x63U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)))) 
              & (0x13U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data))));
    vlSelf->Top__DOT__CtrlUnit__DOT___GEN = ((0x13U 
                                              == (0x7fU 
                                                  & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                             | (3U 
                                                == 
                                                (0x7fU 
                                                 & vlSelf->Top__DOT___InstMem_ext_R0_data)));
    vlSelf->io_halt = (0x100073U == vlSelf->Top__DOT___InstMem_ext_R0_data);
    vlSelf->Top__DOT___CtrlUnit_io_ALUCtrl = ((IData)(vlSelf->Top__DOT__CtrlUnit__DOT__decodersignals_6)
                                               ? ((
                                                   (0U 
                                                    == 
                                                    (7U 
                                                     & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                        >> 0xcU))) 
                                                   | (1U 
                                                      == 
                                                      (7U 
                                                       & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                          >> 0xcU))))
                                                   ? 1U
                                                   : 
                                                  (((4U 
                                                     == 
                                                     (7U 
                                                      & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                         >> 0xcU))) 
                                                    | (5U 
                                                       == 
                                                       (7U 
                                                        & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                           >> 0xcU))))
                                                    ? 2U
                                                    : 
                                                   (((6U 
                                                      == 
                                                      (7U 
                                                       & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                          >> 0xcU))) 
                                                     | (7U 
                                                        == 
                                                        (7U 
                                                         & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                            >> 0xcU))))
                                                     ? 3U
                                                     : 0U)))
                                               : 0U);
    vlSelf->Top__DOT___CtrlUnit_io_RegWrite = ((IData)(vlSelf->Top__DOT__CtrlUnit__DOT___GEN_0) 
                                               | ((0x63U 
                                                   != 
                                                   (0x7fU 
                                                    & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                  & (IData)(vlSelf->Top__DOT__CtrlUnit__DOT___GEN)));
    vlSelf->Top__DOT___Extend_io_ImmExt = (((((- (IData)(
                                                         (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                          >> 0x1fU))) 
                                              << 0xcU) 
                                             | ((0xfe0U 
                                                 & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                    >> 0x14U)) 
                                                | (0x1fU 
                                                   & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                      >> 7U)))) 
                                            & (- (IData)(
                                                         ((0x33U 
                                                           != 
                                                           (0x7fU 
                                                            & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                          & (0x6fU 
                                                             == 
                                                             (0x7fU 
                                                              & vlSelf->Top__DOT___InstMem_ext_R0_data)))))) 
                                           | (((((- (IData)(
                                                            (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                             >> 0x1fU))) 
                                                 << 0xfU) 
                                                | ((0x4000U 
                                                    & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                       << 7U)) 
                                                   | ((0x3f80U 
                                                       & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                          >> 0x12U)) 
                                                      | (0x7eU 
                                                         & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                            >> 0x18U))))) 
                                               & (- (IData)(
                                                            ((0x33U 
                                                              != 
                                                              (0x7fU 
                                                               & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                             & ((0x6fU 
                                                                 != 
                                                                 (0x7fU 
                                                                  & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                                & (0x63U 
                                                                   == 
                                                                   (0x7fU 
                                                                    & vlSelf->Top__DOT___InstMem_ext_R0_data))))))) 
                                              | (((((- (IData)(
                                                               (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                                >> 0x1fU))) 
                                                    << 0x14U) 
                                                   | ((0xff000U 
                                                       & vlSelf->Top__DOT___InstMem_ext_R0_data) 
                                                      | ((0x800U 
                                                          & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                             >> 9U)) 
                                                         | (0x7feU 
                                                            & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                                                               >> 0x14U))))) 
                                                  & (- (IData)(
                                                               ((0x33U 
                                                                 != 
                                                                 (0x7fU 
                                                                  & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                                & ((0x6fU 
                                                                    != 
                                                                    (0x7fU 
                                                                     & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                                   & ((0x63U 
                                                                       != 
                                                                       (0x7fU 
                                                                        & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                                      & ((~ (IData)(vlSelf->Top__DOT__CtrlUnit__DOT___GEN)) 
                                                                         & (0x23U 
                                                                            == 
                                                                            (0x7fU 
                                                                             & vlSelf->Top__DOT___InstMem_ext_R0_data))))))))) 
                                                 | (0xfffff000U 
                                                    & vlSelf->Top__DOT___InstMem_ext_R0_data))));
    if (vlSelf->io_halt) {
        vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2 = 0xbU;
        vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1 = 0xaU;
    } else {
        vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2 
            = (0x1fU & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                        >> 0x14U));
        vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1 
            = (0x1fU & (vlSelf->Top__DOT___InstMem_ext_R0_data 
                        >> 0xfU));
    }
    vlSelf->Top__DOT___PCTarget_io_dnpc = (vlSelf->Top__DOT___Extend_io_ImmExt 
                                           + vlSelf->Top__DOT__PC__DOT__pcReg);
    vlSelf->Top__DOT__RegFile__DOT__casez_tmp_0 = (
                                                   (0x10U 
                                                    & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                    ? 
                                                   ((8U 
                                                     & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                     ? 
                                                    ((4U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_31
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_30)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_29
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_28))
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_27
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_26)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_25
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_24)))
                                                     : 
                                                    ((4U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_23
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_22)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_21
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_20))
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_19
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_18)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_17
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_16))))
                                                    : 
                                                   ((8U 
                                                     & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                     ? 
                                                    ((4U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_15
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_14)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_13
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_12))
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_11
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_10)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_9
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_8)))
                                                     : 
                                                    ((4U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_7
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_6)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_5
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_4))
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_3
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_2)
                                                       : 
                                                      ((1U 
                                                        & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs2))
                                                        ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_1
                                                        : vlSelf->Top__DOT__RegFile__DOT__regOfVec_0)))));
    vlSelf->Top__DOT__RegFile__DOT__casez_tmp = ((0x10U 
                                                  & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                  ? 
                                                 ((8U 
                                                   & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_31
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_30)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_29
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_28))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_27
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_26)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_25
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_24)))
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_23
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_22)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_21
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_20))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_19
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_18)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_17
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_16))))
                                                  : 
                                                 ((8U 
                                                   & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_15
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_14)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_13
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_12))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_11
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_10)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_9
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_8)))
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_7
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_6)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_5
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_4))
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_3
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_2)
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                                      ? vlSelf->Top__DOT__RegFile__DOT__regOfVec_1
                                                      : vlSelf->Top__DOT__RegFile__DOT__regOfVec_0)))));
    vlSelf->Top__DOT___RegFile_io_OutData2 = ((0U == (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                               ? 0U
                                               : vlSelf->Top__DOT__RegFile__DOT__casez_tmp_0);
    vlSelf->Top__DOT__ALU__DOT__data2 = (((0x33U != 
                                           (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                          & ((0x6fU 
                                              == (0x7fU 
                                                  & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                             | ((0x63U 
                                                 != 
                                                 (0x7fU 
                                                  & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                & ((0x13U 
                                                    == 
                                                    (0x7fU 
                                                     & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                   | ((3U 
                                                       != 
                                                       (0x7fU 
                                                        & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                      & (0x23U 
                                                         == 
                                                         (0x7fU 
                                                          & vlSelf->Top__DOT___InstMem_ext_R0_data)))))))
                                          ? vlSelf->Top__DOT___Extend_io_ImmExt
                                          : ((0U == (IData)(vlSelf->Top__DOT____Vcellinp__RegFile__io_rs1))
                                              ? 0U : vlSelf->Top__DOT__RegFile__DOT__casez_tmp));
    vlSelf->Top__DOT__ALU__DOT__casez_tmp = ((8U & (IData)(vlSelf->Top__DOT___CtrlUnit_io_ALUCtrl))
                                              ? ((4U 
                                                  & (IData)(vlSelf->Top__DOT___CtrlUnit_io_ALUCtrl))
                                                  ? 0U
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelf->Top__DOT___CtrlUnit_io_ALUCtrl))
                                                   ? 0U
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT___CtrlUnit_io_ALUCtrl))
                                                    ? 
                                                   VL_SHIFTRS_III(32,32,5, vlSelf->Top__DOT___RegFile_io_OutData2, 
                                                                  (0x1fU 
                                                                   & vlSelf->Top__DOT__ALU__DOT__data2))
                                                    : 
                                                   (vlSelf->Top__DOT___RegFile_io_OutData2 
                                                    >> 
                                                    (0x1fU 
                                                     & vlSelf->Top__DOT__ALU__DOT__data2)))))
                                              : ((4U 
                                                  & (IData)(vlSelf->Top__DOT___CtrlUnit_io_ALUCtrl))
                                                  ? 
                                                 ((2U 
                                                   & (IData)(vlSelf->Top__DOT___CtrlUnit_io_ALUCtrl))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT___CtrlUnit_io_ALUCtrl))
                                                    ? 
                                                   (vlSelf->Top__DOT___RegFile_io_OutData2 
                                                    << 
                                                    (0x1fU 
                                                     & vlSelf->Top__DOT__ALU__DOT__data2))
                                                    : 
                                                   (vlSelf->Top__DOT___RegFile_io_OutData2 
                                                    ^ vlSelf->Top__DOT__ALU__DOT__data2))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT___CtrlUnit_io_ALUCtrl))
                                                    ? 
                                                   (vlSelf->Top__DOT___RegFile_io_OutData2 
                                                    | vlSelf->Top__DOT__ALU__DOT__data2)
                                                    : 
                                                   (vlSelf->Top__DOT___RegFile_io_OutData2 
                                                    & vlSelf->Top__DOT__ALU__DOT__data2)))
                                                  : 
                                                 ((2U 
                                                   & (IData)(vlSelf->Top__DOT___CtrlUnit_io_ALUCtrl))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT___CtrlUnit_io_ALUCtrl))
                                                    ? 
                                                   (vlSelf->Top__DOT___RegFile_io_OutData2 
                                                    < vlSelf->Top__DOT__ALU__DOT__data2)
                                                    : 
                                                   VL_LTS_III(32, vlSelf->Top__DOT___RegFile_io_OutData2, vlSelf->Top__DOT__ALU__DOT__data2))
                                                   : 
                                                  ((1U 
                                                    & (IData)(vlSelf->Top__DOT___CtrlUnit_io_ALUCtrl))
                                                    ? 
                                                   (vlSelf->Top__DOT___RegFile_io_OutData2 
                                                    - vlSelf->Top__DOT__ALU__DOT__data2)
                                                    : 
                                                   (vlSelf->Top__DOT___RegFile_io_OutData2 
                                                    + vlSelf->Top__DOT__ALU__DOT__data2)))));
    vlSelf->Top__DOT____Vcellinp__RegFile__io_WriteData 
        = (((0x33U != (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
            & ((0x6fU != (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
               & ((~ ((0x63U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                      | (0x13U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)))) 
                  & (3U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)))))
            ? vlSelf->Top__DOT__DataMem__DOT__M_ext__DOT__Memory
           [(0xffU & vlSelf->Top__DOT__ALU__DOT__casez_tmp)]
            : vlSelf->Top__DOT__ALU__DOT__casez_tmp);
}

void VTop___024root___eval_nba(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VTop___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
}

void VTop___024root___eval_triggers__act(VTop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VTop___024root___dump_triggers__act(VTop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VTop___024root___dump_triggers__nba(VTop___024root* vlSelf);
#endif  // VL_DEBUG

void VTop___024root___eval(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        __VnbaContinue = 0U;
        vlSelf->__VnbaTriggered.clear();
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            vlSelf->__VactContinue = 0U;
            VTop___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    VTop___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("/home/yzy/ysyx-workbench/npc/build/Top.sv", 633, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                VTop___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                VTop___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("/home/yzy/ysyx-workbench/npc/build/Top.sv", 633, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            VTop___024root___eval_nba(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
void VTop___024root___eval_debug_assertions(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clock & 0xfeU))) {
        Verilated::overWidthError("clock");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
}
#endif  // VL_DEBUG
