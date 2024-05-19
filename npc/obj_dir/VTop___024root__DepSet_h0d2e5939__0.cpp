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
    // Body
    vlSelf->Top__DOT__PC__DOT__pcReg = ((IData)(vlSelf->reset)
                                         ? 0x80000000U
                                         : (((~ ((0x33U 
                                                  == 
                                                  (0x7fU 
                                                   & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                 | (0x6fU 
                                                    == 
                                                    (0x7fU 
                                                     & vlSelf->Top__DOT___InstMem_ext_R0_data)))) 
                                             & (0x63U 
                                                == 
                                                (0x7fU 
                                                 & vlSelf->Top__DOT___InstMem_ext_R0_data)))
                                             ? vlSelf->Top__DOT___PCTarget_io_dnpc
                                             : ((IData)(4U) 
                                                + vlSelf->Top__DOT__PC__DOT__pcReg)));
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
                    VL_FATAL_MT("/home/yzy/ysyx-workbench/npc/build/Top.sv", 174, "", "Active region did not converge.");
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
                VL_FATAL_MT("/home/yzy/ysyx-workbench/npc/build/Top.sv", 174, "", "NBA region did not converge.");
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
