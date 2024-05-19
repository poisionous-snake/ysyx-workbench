// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VTop.h for the primary calling header

#include "verilated.h"

#include "VTop___024root.h"

VL_ATTR_COLD void VTop___024root___eval_static(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_static\n"); );
}

VL_ATTR_COLD void VTop___024root___eval_initial(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigrprev__TOP__clock = vlSelf->clock;
}

VL_ATTR_COLD void VTop___024root___eval_final(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_final\n"); );
}

VL_ATTR_COLD void VTop___024root___eval_triggers__stl(VTop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VTop___024root___dump_triggers__stl(VTop___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void VTop___024root___eval_stl(VTop___024root* vlSelf);

VL_ATTR_COLD void VTop___024root___eval_settle(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_settle\n"); );
    // Init
    CData/*0:0*/ __VstlContinue;
    // Body
    vlSelf->__VstlIterCount = 0U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        __VstlContinue = 0U;
        VTop___024root___eval_triggers__stl(vlSelf);
        if (vlSelf->__VstlTriggered.any()) {
            __VstlContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VstlIterCount))) {
#ifdef VL_DEBUG
                VTop___024root___dump_triggers__stl(vlSelf);
#endif
                VL_FATAL_MT("/home/yzy/ysyx-workbench/npc/build/Top.sv", 174, "", "Settle region did not converge.");
            }
            vlSelf->__VstlIterCount = ((IData)(1U) 
                                       + vlSelf->__VstlIterCount);
            VTop___024root___eval_stl(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VTop___024root___dump_triggers__stl(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VstlTriggered.at(0U)) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VTop___024root___stl_sequent__TOP__0(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->Top__DOT___InstMem_ext_R0_data = vlSelf->Top__DOT__InstMem_ext__DOT__Memory
        [(0xffU & (vlSelf->Top__DOT__PC__DOT__pcReg 
                   >> 2U))];
    vlSelf->io_halt = (0x100073U == vlSelf->Top__DOT___InstMem_ext_R0_data);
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
                                              | ((((- (IData)(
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
                                                                     & ((~ 
                                                                         ((0x13U 
                                                                           == 
                                                                           (0x7fU 
                                                                            & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                                          | (3U 
                                                                             == 
                                                                             (0x7fU 
                                                                              & vlSelf->Top__DOT___InstMem_ext_R0_data)))) 
                                                                        & (0x23U 
                                                                           == 
                                                                           (0x7fU 
                                                                            & vlSelf->Top__DOT___InstMem_ext_R0_data)))))))))));
    vlSelf->Top__DOT___PCTarget_io_dnpc = (vlSelf->Top__DOT___Extend_io_ImmExt 
                                           + vlSelf->Top__DOT__PC__DOT__pcReg);
}

VL_ATTR_COLD void VTop___024root___eval_stl(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___eval_stl\n"); );
    // Body
    if (vlSelf->__VstlTriggered.at(0U)) {
        VTop___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VTop___024root___dump_triggers__act(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VactTriggered.at(0U)) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clock)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VTop___024root___dump_triggers__nba(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clock)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VTop___024root___ctor_var_reset(VTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clock = VL_RAND_RESET_I(1);
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->io_WriteData = VL_RAND_RESET_I(32);
    vlSelf->io_halt = VL_RAND_RESET_I(1);
    vlSelf->Top__DOT___InstMem_ext_R0_data = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT___PCTarget_io_dnpc = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT___Extend_io_ImmExt = VL_RAND_RESET_I(32);
    vlSelf->Top__DOT__PC__DOT__pcReg = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->Top__DOT__InstMem_ext__DOT__Memory[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__Vtrigrprev__TOP__clock = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
