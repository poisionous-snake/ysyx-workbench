// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_TLMonitor_7.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_TLMonitor_7___nba_sequent__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__monitor__0(VysyxSoCFull_TLMonitor_7* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_TLMonitor_7___nba_sequent__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__monitor__0\n"); );
    // Init
    SData/*11:0*/ __PVT__unnamedblk1__DOT___is_aligned_mask_T_1;
    __PVT__unnamedblk1__DOT___is_aligned_mask_T_1 = 0;
    CData/*4:0*/ __PVT__unnamedblk1__DOT___GEN_5;
    __PVT__unnamedblk1__DOT___GEN_5 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_6;
    __PVT__unnamedblk1__DOT___GEN_6 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_7;
    __PVT__unnamedblk1__DOT___GEN_7 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_8;
    __PVT__unnamedblk1__DOT___GEN_8 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_9;
    __PVT__unnamedblk1__DOT___GEN_9 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_10;
    __PVT__unnamedblk1__DOT___GEN_10 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_11;
    __PVT__unnamedblk1__DOT___GEN_11 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_12;
    __PVT__unnamedblk1__DOT___GEN_12 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_13;
    __PVT__unnamedblk1__DOT___GEN_13 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_14;
    __PVT__unnamedblk1__DOT___GEN_14 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_15;
    __PVT__unnamedblk1__DOT___GEN_15 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_16;
    __PVT__unnamedblk1__DOT___GEN_16 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_17;
    __PVT__unnamedblk1__DOT___GEN_17 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_18;
    __PVT__unnamedblk1__DOT___GEN_18 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_19;
    __PVT__unnamedblk1__DOT___GEN_19 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_20;
    __PVT__unnamedblk1__DOT___GEN_20 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_21;
    __PVT__unnamedblk1__DOT___GEN_21 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_22;
    __PVT__unnamedblk1__DOT___GEN_22 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_23;
    __PVT__unnamedblk1__DOT___GEN_23 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_24;
    __PVT__unnamedblk1__DOT___GEN_24 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_25;
    __PVT__unnamedblk1__DOT___GEN_25 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_26;
    __PVT__unnamedblk1__DOT___GEN_26 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_27;
    __PVT__unnamedblk1__DOT___GEN_27 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_28;
    __PVT__unnamedblk1__DOT___GEN_28 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_29;
    __PVT__unnamedblk1__DOT___GEN_29 = 0;
    QData/*63:0*/ __PVT__unnamedblk1__DOT___GEN_30;
    __PVT__unnamedblk1__DOT___GEN_30 = 0;
    QData/*63:0*/ __PVT__unnamedblk1__DOT___a_opcode_lookup_T_1;
    __PVT__unnamedblk1__DOT___a_opcode_lookup_T_1 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___same_cycle_resp_T_1;
    __PVT__unnamedblk1__DOT___same_cycle_resp_T_1 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_31;
    __PVT__unnamedblk1__DOT___GEN_31 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_32;
    __PVT__unnamedblk1__DOT___GEN_32 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_33;
    __PVT__unnamedblk1__DOT___GEN_33 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_34;
    __PVT__unnamedblk1__DOT___GEN_34 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_35;
    __PVT__unnamedblk1__DOT___GEN_35 = 0;
    SData/*15:0*/ __PVT__unnamedblk1__DOT___GEN_36;
    __PVT__unnamedblk1__DOT___GEN_36 = 0;
    SData/*15:0*/ __PVT__unnamedblk1__DOT___GEN_37;
    __PVT__unnamedblk1__DOT___GEN_37 = 0;
    QData/*63:0*/ __PVT__unnamedblk1__DOT___a_size_lookup_T_1;
    __PVT__unnamedblk1__DOT___a_size_lookup_T_1 = 0;
    SData/*15:0*/ __PVT__unnamedblk1__DOT___GEN_38;
    __PVT__unnamedblk1__DOT___GEN_38 = 0;
    QData/*63:0*/ __PVT__unnamedblk1__DOT___c_size_lookup_T_1;
    __PVT__unnamedblk1__DOT___c_size_lookup_T_1 = 0;
    CData/*0:0*/ __PVT__unnamedblk2__DOT___d_first_T_2;
    __PVT__unnamedblk2__DOT___d_first_T_2 = 0;
    CData/*2:0*/ __Vdly__d_first_counter;
    __Vdly__d_first_counter = 0;
    SData/*15:0*/ __Vdly__inflight;
    __Vdly__inflight = 0;
    QData/*63:0*/ __Vdly__inflight_opcodes;
    __Vdly__inflight_opcodes = 0;
    QData/*63:0*/ __Vdly__inflight_sizes;
    __Vdly__inflight_sizes = 0;
    CData/*2:0*/ __Vdly__d_first_counter_1;
    __Vdly__d_first_counter_1 = 0;
    IData/*31:0*/ __Vdly__watchdog;
    __Vdly__watchdog = 0;
    SData/*15:0*/ __Vdly__inflight_1;
    __Vdly__inflight_1 = 0;
    QData/*63:0*/ __Vdly__inflight_sizes_1;
    __Vdly__inflight_sizes_1 = 0;
    CData/*2:0*/ __Vdly__d_first_counter_2;
    __Vdly__d_first_counter_2 = 0;
    IData/*31:0*/ __Vdly__watchdog_1;
    __Vdly__watchdog_1 = 0;
    CData/*2:0*/ __Vdly__a_first_counter;
    __Vdly__a_first_counter = 0;
    CData/*2:0*/ __Vdly__a_first_counter_1;
    __Vdly__a_first_counter_1 = 0;
    VlWide<5>/*159:0*/ __Vtemp_h6f0d4cc8__0;
    VlWide<5>/*159:0*/ __Vtemp_h3bde1fe0__0;
    VlWide<5>/*159:0*/ __Vtemp_haad74c92__0;
    VlWide<5>/*159:0*/ __Vtemp_hbe2c456c__0;
    VlWide<5>/*159:0*/ __Vtemp_h6f0d4cc8__1;
    VlWide<5>/*159:0*/ __Vtemp_h77577e09__0;
    VlWide<5>/*159:0*/ __Vtemp_h0d81d63c__0;
    VlWide<5>/*159:0*/ __Vtemp_h714bdb22__0;
    VlWide<5>/*159:0*/ __Vtemp_h6f0d4cc8__2;
    VlWide<5>/*159:0*/ __Vtemp_h406adeb9__0;
    // Body
    __Vdly__a_first_counter_1 = vlSelf->__PVT__a_first_counter_1;
    __Vdly__watchdog_1 = vlSelf->__PVT__watchdog_1;
    __Vdly__inflight_sizes_1 = vlSelf->__PVT__inflight_sizes_1;
    __Vdly__inflight_1 = vlSelf->__PVT__inflight_1;
    __Vdly__watchdog = vlSelf->__PVT__watchdog;
    __Vdly__inflight_sizes = vlSelf->__PVT__inflight_sizes;
    __Vdly__inflight_opcodes = vlSelf->__PVT__inflight_opcodes;
    __Vdly__inflight = vlSelf->__PVT__inflight;
    __Vdly__d_first_counter = vlSelf->__PVT__d_first_counter;
    __Vdly__d_first_counter_2 = vlSelf->__PVT__d_first_counter_2;
    __Vdly__d_first_counter_1 = vlSelf->__PVT__d_first_counter_1;
    __Vdly__a_first_counter = vlSelf->__PVT__a_first_counter;
    __PVT__unnamedblk1__DOT___is_aligned_mask_T_1 = 
        ((0xbU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size))
          ? (0xfffU & ((IData)(0x1fU) << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size)))
          : 0U);
    __PVT__unnamedblk1__DOT___GEN_5 = (0x1fU & (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_address 
                                                & (~ (IData)(__PVT__unnamedblk1__DOT___is_aligned_mask_T_1))));
    vlSelf->__PVT__unnamedblk1__DOT__mask_sub_0_1 = 
        (1U & ((0U != (6U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size))) 
               | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size) 
                  & (~ (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_address 
                        >> 1U)))));
    vlSelf->__PVT__unnamedblk1__DOT__mask_sub_1_1 = 
        (1U & ((0U != (6U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size))) 
               | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size) 
                  & (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_address 
                     >> 1U))));
    vlSelf->__PVT__unnamedblk1__DOT__mask = ((8U & 
                                              (((IData)(vlSelf->__PVT__unnamedblk1__DOT__mask_sub_1_1) 
                                                << 3U) 
                                               | (0xfffffff8U 
                                                  & ((vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_address 
                                                      << 2U) 
                                                     & (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_address 
                                                        << 3U))))) 
                                             | ((((IData)(vlSelf->__PVT__unnamedblk1__DOT__mask_sub_1_1) 
                                                  | (2U 
                                                     == 
                                                     (3U 
                                                      & vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_address))) 
                                                 << 2U) 
                                                | ((((IData)(vlSelf->__PVT__unnamedblk1__DOT__mask_sub_0_1) 
                                                     | (1U 
                                                        == 
                                                        (3U 
                                                         & vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_address))) 
                                                    << 1U) 
                                                   | ((IData)(vlSelf->__PVT__unnamedblk1__DOT__mask_sub_0_1) 
                                                      | (0U 
                                                         == 
                                                         (3U 
                                                          & vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_address))))));
    __PVT__unnamedblk1__DOT___GEN_6 = ((5U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size)) 
                                       & (3U == (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_address 
                                                 >> 0x1eU)));
    __PVT__unnamedblk1__DOT___GEN_7 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                        & (6U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                       & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_8 = (0xfU != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_mask));
    __PVT__unnamedblk1__DOT___GEN_9 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                        & (7U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                       & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_10 = ((3U != (3U 
                                                & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size) 
                                                   >> 1U))) 
                                        & (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_address 
                                           >> 0x1eU));
    __PVT__unnamedblk1__DOT___GEN_11 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                         & (4U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_12 = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_mask) 
                                        != (IData)(vlSelf->__PVT__unnamedblk1__DOT__mask));
    __PVT__unnamedblk1__DOT___GEN_13 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                         & (0U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_14 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                         & (1U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_15 = ((3U > (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size)) 
                                        & (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_address 
                                           >> 0x1eU));
    __PVT__unnamedblk1__DOT___GEN_16 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                         & (2U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_17 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                         & (3U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_18 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                         & (5U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_19 = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                         & (6U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_20 = (0U == (3U & 
                                               ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_size) 
                                                >> 1U)));
    __PVT__unnamedblk1__DOT___GEN_21 = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                         & (4U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_22 = (2U == (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_param)));
    __PVT__unnamedblk1__DOT___GEN_23 = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                         & (5U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_24 = (1U & ((~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_param) 
                                                  >> 2U)) 
                                              | (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_corrupt)));
    __PVT__unnamedblk1__DOT___GEN_25 = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                         & (0U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_26 = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                         & (1U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_27 = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                         & (2U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_30 = ((QData)((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source)) 
                                        << 2U);
    __PVT__unnamedblk1__DOT___same_cycle_resp_T_1 = 
        ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
         & (0U == (IData)(vlSelf->__PVT__a_first_counter_1)));
    vlSelf->__PVT__unnamedblk1__DOT__a_set_wo_ready 
        = ((IData)(__PVT__unnamedblk1__DOT___same_cycle_resp_T_1)
            ? ((0xfU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_source))
                ? (0xffffU & ((IData)(1U) << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_source)))
                : 0U) : 0U);
    __PVT__unnamedblk1__DOT___GEN_31 = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                        & (0U == (IData)(vlSelf->__PVT__d_first_counter_1)));
    __PVT__unnamedblk1__DOT___GEN_32 = ((IData)(__PVT__unnamedblk1__DOT___GEN_31) 
                                        & (6U != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode)));
    vlSelf->__PVT__unnamedblk1__DOT__same_cycle_resp 
        = ((IData)(__PVT__unnamedblk1__DOT___same_cycle_resp_T_1) 
           & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_source) 
              == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source)));
    __PVT__unnamedblk1__DOT___GEN_33 = (((IData)(__PVT__unnamedblk1__DOT___GEN_32) 
                                         & (IData)(vlSelf->__PVT__unnamedblk1__DOT__same_cycle_resp)) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_34 = (((IData)(__PVT__unnamedblk1__DOT___GEN_32) 
                                         & (~ (IData)(vlSelf->__PVT__unnamedblk1__DOT__same_cycle_resp))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_35 = ((((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                          & (0U == (IData)(vlSelf->__PVT__d_first_counter_2))) 
                                         & (6U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_28 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                         & (0U != (IData)(vlSelf->__PVT__a_first_counter))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_29 = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                         & (0U != (IData)(vlSelf->__PVT__d_first_counter))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___a_opcode_lookup_T_1 = 
        VL_SHIFTR_QQQ(64,64,64, vlSelf->__PVT__inflight_opcodes, __PVT__unnamedblk1__DOT___GEN_30);
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_7) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_6))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10319: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquireBlock type which is unexpected using diplomatic parameters (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10319, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10321: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10321, "");
    }
    if (VL_UNLIKELY(__PVT__unnamedblk1__DOT___GEN_7)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10325: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquireBlock from a client which does not support Probe (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10325, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10327: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10327, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_7) 
                     & (~ (IData)((0U != (3U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size) 
                                                >> 1U)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10331: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock smaller than a beat (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10331, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10333: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10333, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_7) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10337: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10337, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10339: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10339, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_7) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_8)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10343: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10343, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10345: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10345, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_9) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_6))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10349: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquirePerm type which is unexpected using diplomatic parameters (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10349, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10351: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10351, "");
    }
    if (VL_UNLIKELY(__PVT__unnamedblk1__DOT___GEN_9)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10355: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquirePerm from a client which does not support Probe (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10355, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10357: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10357, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_9) 
                     & (~ (IData)((0U != (3U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size) 
                                                >> 1U)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10361: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm smaller than a beat (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10361, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10363: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10363, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_9) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10367: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10367, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10369: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10369, "");
    }
    if (VL_UNLIKELY(__PVT__unnamedblk1__DOT___GEN_9)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10373: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm requests NtoB (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10373, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10375: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10375, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_9) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_8)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10379: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10379, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10381: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10381, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_11) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_10))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10385: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries Get type which slave claims it can't support (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10385, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10387: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10387, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_11) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10391: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Get address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10391, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10393: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10393, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_11) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_12)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10397: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Get contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10397, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10399: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10399, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_13) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_10))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10403: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries PutFull type which is unexpected using diplomatic parameters (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10403, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10405: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10405, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_13) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10409: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel PutFull address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10409, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10411: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10411, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_13) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_12)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10415: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel PutFull contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10415, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10417: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10417, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_14) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_10))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10421: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries PutPartial type which is unexpected using diplomatic parameters (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10421, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10423: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10423, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_14) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10427: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel PutPartial address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10427, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10429: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10429, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_14) 
                     & (0U != ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_mask) 
                               & (~ (IData)(vlSelf->__PVT__unnamedblk1__DOT__mask))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10433: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel PutPartial contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10433, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10435: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10435, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_16) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_15))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10439: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries Arithmetic type which is unexpected using diplomatic parameters (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10439, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10441: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10441, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_16) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10445: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Arithmetic address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10445, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10447: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10447, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_16) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_12)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10451: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Arithmetic contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10451, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10453: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10453, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_17) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_15))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10457: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries Logical type which is unexpected using diplomatic parameters (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10457, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10459: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10459, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_17) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10463: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Logical address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10463, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10465: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10465, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_17) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_12)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10469: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Logical contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10469, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10471: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10471, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_18) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_10))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10475: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries Hint type which is unexpected using diplomatic parameters (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10475, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10477: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10477, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_18) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10481: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Hint address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10481, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10483: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10483, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_18) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_12)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10487: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Hint contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10487, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10489: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10489, "");
    }
    if (VL_UNLIKELY((((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_valid) 
                      & (~ (IData)(vlSymsp->TOP.reset))) 
                     & (7U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10493: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel has invalid opcode (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10493, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10495: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10495, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_19) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_20)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10499: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel ReleaseAck smaller than a beat (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10499, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10501: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10501, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_19) 
                     & (0U != (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_param)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10505: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel ReleaseeAck carries invalid param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10505, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10507: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10507, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_19) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10511: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel ReleaseAck is corrupt (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10511, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10513: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10513, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_19) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_param) 
                        >> 2U)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10517: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel ReleaseAck is denied (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10517, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10519: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10519, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_21) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_20)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10523: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel Grant smaller than a beat (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10523, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10525: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10525, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_21) 
                     & (3U == (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_param)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10529: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel Grant carries invalid cap param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10529, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10531: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10531, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_21) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_22)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10535: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel Grant carries toN param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10535, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10537: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10537, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_21) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10541: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel Grant is corrupt (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10541, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10543: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10543, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_23) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_20)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10547: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel GrantData smaller than a beat (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10547, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10549: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10549, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_23) 
                     & (3U == (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_param)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10553: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel GrantData carries invalid cap param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10553, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10555: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10555, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_23) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_22)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10559: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel GrantData carries toN param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10559, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10561: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10561, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_23) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_24))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10565: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel GrantData is denied but not corrupt (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10565, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10567: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10567, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_25) 
                     & (0U != (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_param)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10571: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel AccessAck carries invalid param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10571, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10573: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10573, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_25) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10577: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel AccessAck is corrupt (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10577, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10579: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10579, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_26) 
                     & (0U != (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_param)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10583: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel AccessAckData carries invalid param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10583, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10585: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10585, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_26) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_24))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10589: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel AccessAckData is denied but not corrupt (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10589, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10591: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10591, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_27) 
                     & (0U != (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_param)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10595: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel HintAck carries invalid param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10595, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10597: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10597, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_27) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10601: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel HintAck is corrupt (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10601, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10603: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10603, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_28) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode) 
                        != (IData)(vlSelf->__PVT__opcode))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10607: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel opcode changed within multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10607, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10609: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10609, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_28) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size) 
                        != (IData)(vlSelf->__PVT__size))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10613: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel size changed within multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10613, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10615: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10615, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_28) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_source) 
                        != (IData)(vlSelf->__PVT__source))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10619: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel source changed within multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10619, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10621: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10621, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_28) 
                     & (vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_address 
                        != vlSelf->__PVT__address)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10625: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel address changed with multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10625, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10627: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10627, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_29) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode) 
                        != (IData)(vlSelf->__PVT__opcode_1))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10631: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel opcode changed within multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10631, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10633: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10633, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_29) 
                     & ((3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_param)) 
                        != (IData)(vlSelf->__PVT__param_1))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10637: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel param changed within multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10637, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10639: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10639, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_29) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_size) 
                        != (IData)(vlSelf->__PVT__size_1))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10643: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel size changed within multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10643, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10645: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10645, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_29) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source) 
                        != (IData)(vlSelf->__PVT__source_1))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10649: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel source changed within multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10649, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10651: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10651, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_29) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_sink) 
                        != (IData)(vlSelf->__PVT__sink))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10655: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel sink changed with multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10655, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10657: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10657, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_29) 
                     & ((1U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_param) 
                               >> 2U)) != (IData)(vlSelf->__PVT__denied))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10661: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel denied changed with multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10661, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10663: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10663, "");
    }
    __PVT__unnamedblk1__DOT___GEN_36 = ((0xfU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_source))
                                         ? (0xffffU 
                                            & ((IData)(vlSelf->__PVT__inflight) 
                                               >> (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_source)))
                                         : 0U);
    if (VL_UNLIKELY((((IData)(vlSelf->__PVT___GEN_1) 
                      & (~ (IData)(vlSymsp->TOP.reset))) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_36)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10668: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel re-used a source ID (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10668, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10670: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10670, "");
    }
    __PVT__unnamedblk1__DOT___GEN_37 = ((0xfU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source))
                                         ? (0xffffU 
                                            & ((IData)(vlSelf->__PVT__inflight) 
                                               >> (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source)))
                                         : 0U);
    if (VL_UNLIKELY((((IData)(__PVT__unnamedblk1__DOT___GEN_32) 
                      & (~ (IData)(vlSymsp->TOP.reset))) 
                     & (~ ((IData)(__PVT__unnamedblk1__DOT___GEN_37) 
                           | (IData)(vlSelf->__PVT__unnamedblk1__DOT__same_cycle_resp)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10675: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel acknowledged for nothing inflight (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10675, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10677: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10677, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_33) 
                     & (~ (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode) 
                            == ((0x17U >= (0x1fU & 
                                           ((IData)(3U) 
                                            * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode))))
                                 ? (7U & (0x911240U 
                                          >> (0x1fU 
                                              & ((IData)(3U) 
                                                 * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode)))))
                                 : 0U)) | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode) 
                                           == ((0x17U 
                                                >= 
                                                (0x1fU 
                                                 & ((IData)(3U) 
                                                    * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode))))
                                                ? (7U 
                                                   & (0x951240U 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(3U) 
                                                          * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode)))))
                                                : 0U))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10683: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel contains improper opcode response (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10683, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10685: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10685, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_33) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size) 
                        != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_size))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10689: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel contains improper response size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10689, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10691: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10691, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_34) 
                     & (~ (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode) 
                            == ((0x17U >= (0x1fU & 
                                           ((IData)(3U) 
                                            * (7U & (IData)(
                                                            (__PVT__unnamedblk1__DOT___a_opcode_lookup_T_1 
                                                             >> 1U))))))
                                 ? (7U & (0x911240U 
                                          >> (0x1fU 
                                              & ((IData)(3U) 
                                                 * 
                                                 (7U 
                                                  & (IData)(
                                                            (__PVT__unnamedblk1__DOT___a_opcode_lookup_T_1 
                                                             >> 1U)))))))
                                 : 0U)) | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode) 
                                           == ((0x17U 
                                                >= 
                                                (0x1fU 
                                                 & ((IData)(3U) 
                                                    * 
                                                    (7U 
                                                     & (IData)(
                                                               (__PVT__unnamedblk1__DOT___a_opcode_lookup_T_1 
                                                                >> 1U))))))
                                                ? (7U 
                                                   & (0x951240U 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(3U) 
                                                          * 
                                                          (7U 
                                                           & (IData)(
                                                                     (__PVT__unnamedblk1__DOT___a_opcode_lookup_T_1 
                                                                      >> 1U)))))))
                                                : 0U))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10697: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel contains improper opcode response (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10697, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10699: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10699, "");
    }
    __PVT__unnamedblk1__DOT___a_size_lookup_T_1 = VL_SHIFTR_QQQ(64,64,64, vlSelf->__PVT__inflight_sizes, __PVT__unnamedblk1__DOT___GEN_30);
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_34) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_size) 
                        != (7U & (IData)((__PVT__unnamedblk1__DOT___a_size_lookup_T_1 
                                          >> 1U))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10704: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel contains improper response size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10704, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10706: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10706, "");
    }
    if (VL_UNLIKELY((((((((IData)(__PVT__unnamedblk1__DOT___GEN_31) 
                          & (0U == (IData)(vlSelf->__PVT__a_first_counter_1))) 
                         & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid)) 
                        & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_source) 
                           == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source))) 
                       & (6U != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                      & (~ (IData)(vlSymsp->TOP.reset))) 
                     & (~ ((~ (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sbypass.auto_node_out_out_d_ready)) 
                           | (~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sinkA__DOT__inject_io_i_q__DOT__full))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10711: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: ready check\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10711, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10713: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10713, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ (((IData)(vlSelf->__PVT__unnamedblk1__DOT__a_set_wo_ready) 
                                  != ((IData)(__PVT__unnamedblk1__DOT___GEN_32)
                                       ? ((0xfU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source))
                                           ? (0xffffU 
                                              & ((IData)(1U) 
                                                 << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source)))
                                           : 0U) : 0U)) 
                                 | (0U == (IData)(vlSelf->__PVT__unnamedblk1__DOT__a_set_wo_ready)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10719: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'A' and 'D' concurrent, despite minlatency 8 (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10719, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10721: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10721, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ (((0U == (IData)(vlSelf->__PVT__inflight)) 
                                  | (0U == vlSelf->__PVT__plusarg_reader__DOT__myplus)) 
                                 | (vlSelf->__PVT__watchdog 
                                    < vlSelf->__PVT__plusarg_reader__DOT__myplus))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10727: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: TileLink timeout expired (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10727, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10729: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10729, "");
    }
    __PVT__unnamedblk1__DOT___GEN_38 = ((0xfU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source))
                                         ? (0xffffU 
                                            & ((IData)(vlSelf->__PVT__inflight_1) 
                                               >> (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source)))
                                         : 0U);
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_35) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_38))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10734: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel acknowledged for nothing inflight (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10734, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10736: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10736, "");
    }
    __PVT__unnamedblk1__DOT___c_size_lookup_T_1 = VL_SHIFTR_QQQ(64,64,64, vlSelf->__PVT__inflight_sizes_1, __PVT__unnamedblk1__DOT___GEN_30);
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_35) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_size) 
                        != (7U & (IData)((__PVT__unnamedblk1__DOT___c_size_lookup_T_1 
                                          >> 1U))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10741: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel contains improper response size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10741, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10743: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10743, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ (((0U == (IData)(vlSelf->__PVT__inflight_1)) 
                                  | (0U == vlSelf->__PVT__plusarg_reader_1__DOT__myplus)) 
                                 | (vlSelf->__PVT__watchdog_1 
                                    < vlSelf->__PVT__plusarg_reader_1__DOT__myplus))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10749: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1: Assertion failed: TileLink timeout expired (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10749, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10751: Assertion failed in %NysyxSoCFull.asic.chipMaster.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10751, "");
    }
    if (vlSymsp->TOP.reset) {
        __Vdly__a_first_counter_1 = 0U;
    } else if (vlSelf->__PVT___a_first_T_1) {
        if (vlSelf->__PVT__a_first_1) {
            vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk5__DOT___a_first_beats1_decode_T_5 
                = ((0xbU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size))
                    ? (0xfffU & ((IData)(0x1fU) << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size)))
                    : 0U);
            __Vdly__a_first_counter_1 = ((4U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode))
                                          ? 0U : (7U 
                                                  & (~ 
                                                     ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk5__DOT___a_first_beats1_decode_T_5) 
                                                      >> 2U))));
        } else {
            __Vdly__a_first_counter_1 = (7U & ((IData)(vlSelf->__PVT__a_first_counter_1) 
                                               - (IData)(1U)));
        }
    }
    vlSelf->__PVT__a_first_counter_1 = __Vdly__a_first_counter_1;
    __PVT__unnamedblk2__DOT___d_first_T_2 = ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sbypass.auto_node_out_out_d_ready) 
                                             & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_valid));
    if (vlSymsp->TOP.reset) {
        __Vdly__d_first_counter = 0U;
        __Vdly__inflight = 0U;
        __Vdly__inflight_opcodes = 0ULL;
        __Vdly__inflight_sizes = 0ULL;
        __Vdly__d_first_counter_1 = 0U;
        __Vdly__watchdog = 0U;
        __Vdly__inflight_1 = 0U;
        __Vdly__inflight_sizes_1 = 0ULL;
        __Vdly__d_first_counter_2 = 0U;
        __Vdly__watchdog_1 = 0U;
        __Vdly__a_first_counter = 0U;
    } else {
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_39[0U] 
            = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_source) 
               << 2U);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_39[1U] 
            = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_source) 
               >> 0x1eU);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_39[2U] = 0U;
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_39[3U] = 0U;
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_39[4U] = 0U;
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0U] 
            = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source) 
               << 2U);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[1U] 
            = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source) 
               >> 0x1eU);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[2U] = 0U;
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[3U] = 0U;
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[4U] = 0U;
        __Vtemp_h6f0d4cc8__0[0U] = 0xfU;
        __Vtemp_h6f0d4cc8__0[1U] = 0U;
        __Vtemp_h6f0d4cc8__0[2U] = 0U;
        __Vtemp_h6f0d4cc8__0[3U] = 0U;
        __Vtemp_h6f0d4cc8__0[4U] = 0U;
        VL_SHIFTL_WWW(143,143,143, __Vtemp_h3bde1fe0__0, __Vtemp_h6f0d4cc8__0, vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0U] 
            = __Vtemp_h3bde1fe0__0[0U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[1U] 
            = __Vtemp_h3bde1fe0__0[1U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[2U] 
            = __Vtemp_h3bde1fe0__0[2U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[3U] 
            = __Vtemp_h3bde1fe0__0[3U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[4U] 
            = (0x7fffU & __Vtemp_h3bde1fe0__0[4U]);
        if (vlSelf->__PVT___GEN_1) {
            __Vtemp_haad74c92__0[0U] = (1U | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode) 
                                              << 1U));
            __Vtemp_h0d81d63c__0[0U] = (1U | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size) 
                                              << 1U));
        } else {
            __Vtemp_haad74c92__0[0U] = 0U;
            __Vtemp_h0d81d63c__0[0U] = 0U;
        }
        __Vtemp_haad74c92__0[1U] = 0U;
        __Vtemp_haad74c92__0[2U] = 0U;
        __Vtemp_haad74c92__0[3U] = 0U;
        __Vtemp_haad74c92__0[4U] = 0U;
        VL_SHIFTL_WWW(131,131,131, __Vtemp_hbe2c456c__0, __Vtemp_haad74c92__0, vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_39);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0U] 
            = __Vtemp_hbe2c456c__0[0U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[1U] 
            = __Vtemp_hbe2c456c__0[1U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[2U] 
            = __Vtemp_hbe2c456c__0[2U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[3U] 
            = __Vtemp_hbe2c456c__0[3U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[4U] 
            = (7U & __Vtemp_hbe2c456c__0[4U]);
        __Vtemp_h6f0d4cc8__1[0U] = 0xfU;
        __Vtemp_h6f0d4cc8__1[1U] = 0U;
        __Vtemp_h6f0d4cc8__1[2U] = 0U;
        __Vtemp_h6f0d4cc8__1[3U] = 0U;
        __Vtemp_h6f0d4cc8__1[4U] = 0U;
        VL_SHIFTL_WWW(143,143,143, __Vtemp_h77577e09__0, __Vtemp_h6f0d4cc8__1, vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0U] 
            = __Vtemp_h77577e09__0[0U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[1U] 
            = __Vtemp_h77577e09__0[1U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[2U] 
            = __Vtemp_h77577e09__0[2U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[3U] 
            = __Vtemp_h77577e09__0[3U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[4U] 
            = (0x7fffU & __Vtemp_h77577e09__0[4U]);
        __Vtemp_h0d81d63c__0[1U] = 0U;
        __Vtemp_h0d81d63c__0[2U] = 0U;
        __Vtemp_h0d81d63c__0[3U] = 0U;
        __Vtemp_h0d81d63c__0[4U] = 0U;
        VL_SHIFTL_WWW(131,131,131, __Vtemp_h714bdb22__0, __Vtemp_h0d81d63c__0, vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_39);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0U] 
            = __Vtemp_h714bdb22__0[0U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[1U] 
            = __Vtemp_h714bdb22__0[1U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[2U] 
            = __Vtemp_h714bdb22__0[2U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[3U] 
            = __Vtemp_h714bdb22__0[3U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[4U] 
            = (7U & __Vtemp_h714bdb22__0[4U]);
        __Vtemp_h6f0d4cc8__2[0U] = 0xfU;
        __Vtemp_h6f0d4cc8__2[1U] = 0U;
        __Vtemp_h6f0d4cc8__2[2U] = 0U;
        __Vtemp_h6f0d4cc8__2[3U] = 0U;
        __Vtemp_h6f0d4cc8__2[4U] = 0U;
        VL_SHIFTL_WWW(143,143,143, __Vtemp_h406adeb9__0, __Vtemp_h6f0d4cc8__2, vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11[0U] 
            = __Vtemp_h406adeb9__0[0U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11[1U] 
            = __Vtemp_h406adeb9__0[1U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11[2U] 
            = __Vtemp_h406adeb9__0[2U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11[3U] 
            = __Vtemp_h406adeb9__0[3U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11[4U] 
            = (0x7fffU & __Vtemp_h406adeb9__0[4U]);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_40 
            = (((IData)(__PVT__unnamedblk2__DOT___d_first_T_2) 
                & (IData)(vlSelf->__PVT__d_first_1)) 
               & (6U != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode)));
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42 
            = (((IData)(__PVT__unnamedblk2__DOT___d_first_T_2) 
                & (IData)(vlSelf->__PVT__d_first_2)) 
               & (6U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode)));
        if (__PVT__unnamedblk2__DOT___d_first_T_2) {
            vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_43 
                = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_size;
            if ((0U != (IData)(vlSelf->__PVT__d_first_counter))) {
                __Vdly__d_first_counter = (7U & ((IData)(vlSelf->__PVT__d_first_counter) 
                                                 - (IData)(1U)));
            } else {
                vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk7__DOT___d_first_beats1_decode_T_1 
                    = ((0xbU >= (IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_43))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_43)))
                        : 0U);
                __Vdly__d_first_counter = ((1U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode))
                                            ? (7U & 
                                               (~ ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk7__DOT___d_first_beats1_decode_T_1) 
                                                   >> 2U)))
                                            : 0U);
            }
            if (vlSelf->__PVT__d_first_1) {
                vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk8__DOT___d_first_beats1_decode_T_5 
                    = ((0xbU >= (IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_43))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_43)))
                        : 0U);
                __Vdly__d_first_counter_1 = ((1U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode))
                                              ? (7U 
                                                 & (~ 
                                                    ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk8__DOT___d_first_beats1_decode_T_5) 
                                                     >> 2U)))
                                              : 0U);
            } else {
                __Vdly__d_first_counter_1 = (7U & ((IData)(vlSelf->__PVT__d_first_counter_1) 
                                                   - (IData)(1U)));
            }
            __Vdly__watchdog_1 = 0U;
            if (vlSelf->__PVT__d_first_2) {
                vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk9__DOT___d_first_beats1_decode_T_9 
                    = ((0xbU >= (IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_43))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_43)))
                        : 0U);
                __Vdly__d_first_counter_2 = ((1U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode))
                                              ? (7U 
                                                 & (~ 
                                                    ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk9__DOT___d_first_beats1_decode_T_9) 
                                                     >> 2U)))
                                              : 0U);
            } else {
                __Vdly__d_first_counter_2 = (7U & ((IData)(vlSelf->__PVT__d_first_counter_2) 
                                                   - (IData)(1U)));
            }
        } else {
            __Vdly__watchdog_1 = ((IData)(1U) + vlSelf->__PVT__watchdog_1);
        }
        __Vdly__inflight = (0xffffU & (((IData)(vlSelf->__PVT__inflight) 
                                        | ((IData)(vlSelf->__PVT___GEN_1)
                                            ? ((0xfU 
                                                >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_source))
                                                ? ((IData)(1U) 
                                                   << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_source))
                                                : 0U)
                                            : 0U)) 
                                       & (~ ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_40)
                                              ? ((0xfU 
                                                  >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source))
                                                  ? 
                                                 ((IData)(1U) 
                                                  << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source))
                                                  : 0U)
                                              : 0U))));
        __Vdly__inflight_opcodes = ((vlSelf->__PVT__inflight_opcodes 
                                     | ((IData)(vlSelf->__PVT___GEN_1)
                                         ? (((QData)((IData)(
                                                             vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0U])))
                                         : 0ULL)) & 
                                    (~ ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_40)
                                         ? (((QData)((IData)(
                                                             vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0U])))
                                         : 0ULL)));
        __Vdly__inflight_sizes = ((vlSelf->__PVT__inflight_sizes 
                                   | ((IData)(vlSelf->__PVT___GEN_1)
                                       ? (((QData)((IData)(
                                                           vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[1U])) 
                                           << 0x20U) 
                                          | (QData)((IData)(
                                                            vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0U])))
                                       : 0ULL)) & (~ 
                                                   ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_40)
                                                     ? 
                                                    (((QData)((IData)(
                                                                      vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[1U])) 
                                                      << 0x20U) 
                                                     | (QData)((IData)(
                                                                       vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0U])))
                                                     : 0ULL)));
        __Vdly__watchdog = (((IData)(vlSelf->__PVT___a_first_T_1) 
                             | (IData)(__PVT__unnamedblk2__DOT___d_first_T_2))
                             ? 0U : ((IData)(1U) + vlSelf->__PVT__watchdog));
        __Vdly__inflight_1 = ((IData)(vlSelf->__PVT__inflight_1) 
                              & (~ ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                                     ? ((0xfU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source))
                                         ? ((IData)(1U) 
                                            << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source))
                                         : 0U) : 0U)));
        __Vdly__inflight_sizes_1 = (vlSelf->__PVT__inflight_sizes_1 
                                    & (~ ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                                           ? (((QData)((IData)(
                                                               vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11[1U])) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11[0U])))
                                           : 0ULL)));
        if (vlSelf->__PVT___a_first_T_1) {
            if ((0U != (IData)(vlSelf->__PVT__a_first_counter))) {
                __Vdly__a_first_counter = (7U & ((IData)(vlSelf->__PVT__a_first_counter) 
                                                 - (IData)(1U)));
            } else {
                vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT___a_first_beats1_decode_T_1 
                    = ((0xbU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size)))
                        : 0U);
                __Vdly__a_first_counter = ((4U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode))
                                            ? 0U : 
                                           (7U & (~ 
                                                  ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT___a_first_beats1_decode_T_1) 
                                                   >> 2U))));
            }
        }
    }
    if (((IData)(__PVT__unnamedblk2__DOT___d_first_T_2) 
         & (~ (IData)((0U != (IData)(vlSelf->__PVT__d_first_counter)))))) {
        vlSelf->__PVT__opcode_1 = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_opcode;
        vlSelf->__PVT__param_1 = (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_param));
        vlSelf->__PVT__size_1 = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_size;
        vlSelf->__PVT__source_1 = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_source;
        vlSelf->__PVT__sink = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT___sourceD_io_d_bits_sink;
        vlSelf->__PVT__denied = (1U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sourceD__DOT__q_param) 
                                       >> 2U));
    }
    if (((IData)(vlSelf->__PVT___a_first_T_1) & (~ (IData)(
                                                           (0U 
                                                            != (IData)(vlSelf->__PVT__a_first_counter)))))) {
        vlSelf->__PVT__opcode = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_opcode;
        vlSelf->__PVT__size = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_size;
        vlSelf->__PVT__source = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_source;
        vlSelf->__PVT__address = vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___axi42tl_auto_out_a_bits_address;
    }
    vlSelf->__PVT__a_first_1 = (0U == (IData)(vlSelf->__PVT__a_first_counter_1));
    vlSelf->__PVT__d_first_counter = __Vdly__d_first_counter;
    vlSelf->__PVT__watchdog_1 = __Vdly__watchdog_1;
    vlSelf->__PVT__inflight = __Vdly__inflight;
    vlSelf->__PVT__inflight_opcodes = __Vdly__inflight_opcodes;
    vlSelf->__PVT__inflight_sizes = __Vdly__inflight_sizes;
    vlSelf->__PVT__watchdog = __Vdly__watchdog;
    vlSelf->__PVT__inflight_1 = __Vdly__inflight_1;
    vlSelf->__PVT__inflight_sizes_1 = __Vdly__inflight_sizes_1;
    vlSelf->__PVT__d_first_counter_1 = __Vdly__d_first_counter_1;
    vlSelf->__PVT__d_first_counter_2 = __Vdly__d_first_counter_2;
    vlSelf->__PVT__a_first_counter = __Vdly__a_first_counter;
    vlSelf->__PVT__d_first_1 = (0U == (IData)(vlSelf->__PVT__d_first_counter_1));
    vlSelf->__PVT__d_first_2 = (0U == (IData)(vlSelf->__PVT__d_first_counter_2));
}

VL_INLINE_OPT void VysyxSoCFull_TLMonitor_7___nba_comb__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__monitor__0(VysyxSoCFull_TLMonitor_7* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_TLMonitor_7___nba_comb__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__monitor__0\n"); );
    // Body
    vlSelf->__PVT___a_first_T_1 = ((~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sinkA__DOT__inject_io_i_q__DOT__full)) 
                                   & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid));
    vlSelf->__PVT___GEN_1 = ((IData)(vlSelf->__PVT___a_first_T_1) 
                             & (0U == (IData)(vlSelf->__PVT__a_first_counter_1)));
}

VL_INLINE_OPT void VysyxSoCFull_TLMonitor_7___nba_sequent__TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__monitor__0(VysyxSoCFull_TLMonitor_7* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_TLMonitor_7___nba_sequent__TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__monitor__0\n"); );
    // Init
    SData/*11:0*/ __PVT__unnamedblk1__DOT___is_aligned_mask_T_1;
    __PVT__unnamedblk1__DOT___is_aligned_mask_T_1 = 0;
    CData/*4:0*/ __PVT__unnamedblk1__DOT___GEN_5;
    __PVT__unnamedblk1__DOT___GEN_5 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_6;
    __PVT__unnamedblk1__DOT___GEN_6 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_7;
    __PVT__unnamedblk1__DOT___GEN_7 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_8;
    __PVT__unnamedblk1__DOT___GEN_8 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_9;
    __PVT__unnamedblk1__DOT___GEN_9 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_10;
    __PVT__unnamedblk1__DOT___GEN_10 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_11;
    __PVT__unnamedblk1__DOT___GEN_11 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_12;
    __PVT__unnamedblk1__DOT___GEN_12 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_13;
    __PVT__unnamedblk1__DOT___GEN_13 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_14;
    __PVT__unnamedblk1__DOT___GEN_14 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_15;
    __PVT__unnamedblk1__DOT___GEN_15 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_16;
    __PVT__unnamedblk1__DOT___GEN_16 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_17;
    __PVT__unnamedblk1__DOT___GEN_17 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_18;
    __PVT__unnamedblk1__DOT___GEN_18 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_19;
    __PVT__unnamedblk1__DOT___GEN_19 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_20;
    __PVT__unnamedblk1__DOT___GEN_20 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_21;
    __PVT__unnamedblk1__DOT___GEN_21 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_22;
    __PVT__unnamedblk1__DOT___GEN_22 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_23;
    __PVT__unnamedblk1__DOT___GEN_23 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_24;
    __PVT__unnamedblk1__DOT___GEN_24 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_25;
    __PVT__unnamedblk1__DOT___GEN_25 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_26;
    __PVT__unnamedblk1__DOT___GEN_26 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_27;
    __PVT__unnamedblk1__DOT___GEN_27 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_28;
    __PVT__unnamedblk1__DOT___GEN_28 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_29;
    __PVT__unnamedblk1__DOT___GEN_29 = 0;
    QData/*63:0*/ __PVT__unnamedblk1__DOT___GEN_30;
    __PVT__unnamedblk1__DOT___GEN_30 = 0;
    QData/*63:0*/ __PVT__unnamedblk1__DOT___a_opcode_lookup_T_1;
    __PVT__unnamedblk1__DOT___a_opcode_lookup_T_1 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___same_cycle_resp_T_1;
    __PVT__unnamedblk1__DOT___same_cycle_resp_T_1 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_31;
    __PVT__unnamedblk1__DOT___GEN_31 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_32;
    __PVT__unnamedblk1__DOT___GEN_32 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_33;
    __PVT__unnamedblk1__DOT___GEN_33 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_34;
    __PVT__unnamedblk1__DOT___GEN_34 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_35;
    __PVT__unnamedblk1__DOT___GEN_35 = 0;
    SData/*15:0*/ __PVT__unnamedblk1__DOT___GEN_36;
    __PVT__unnamedblk1__DOT___GEN_36 = 0;
    SData/*15:0*/ __PVT__unnamedblk1__DOT___GEN_37;
    __PVT__unnamedblk1__DOT___GEN_37 = 0;
    QData/*63:0*/ __PVT__unnamedblk1__DOT___a_size_lookup_T_1;
    __PVT__unnamedblk1__DOT___a_size_lookup_T_1 = 0;
    SData/*15:0*/ __PVT__unnamedblk1__DOT___GEN_38;
    __PVT__unnamedblk1__DOT___GEN_38 = 0;
    QData/*63:0*/ __PVT__unnamedblk1__DOT___c_size_lookup_T_1;
    __PVT__unnamedblk1__DOT___c_size_lookup_T_1 = 0;
    CData/*0:0*/ __PVT__unnamedblk2__DOT___d_first_T_2;
    __PVT__unnamedblk2__DOT___d_first_T_2 = 0;
    CData/*2:0*/ __Vdly__d_first_counter;
    __Vdly__d_first_counter = 0;
    SData/*15:0*/ __Vdly__inflight;
    __Vdly__inflight = 0;
    QData/*63:0*/ __Vdly__inflight_opcodes;
    __Vdly__inflight_opcodes = 0;
    QData/*63:0*/ __Vdly__inflight_sizes;
    __Vdly__inflight_sizes = 0;
    CData/*2:0*/ __Vdly__d_first_counter_1;
    __Vdly__d_first_counter_1 = 0;
    IData/*31:0*/ __Vdly__watchdog;
    __Vdly__watchdog = 0;
    SData/*15:0*/ __Vdly__inflight_1;
    __Vdly__inflight_1 = 0;
    QData/*63:0*/ __Vdly__inflight_sizes_1;
    __Vdly__inflight_sizes_1 = 0;
    CData/*2:0*/ __Vdly__d_first_counter_2;
    __Vdly__d_first_counter_2 = 0;
    IData/*31:0*/ __Vdly__watchdog_1;
    __Vdly__watchdog_1 = 0;
    CData/*2:0*/ __Vdly__a_first_counter;
    __Vdly__a_first_counter = 0;
    CData/*2:0*/ __Vdly__a_first_counter_1;
    __Vdly__a_first_counter_1 = 0;
    VlWide<5>/*159:0*/ __Vtemp_h6f0d4cc8__0;
    VlWide<5>/*159:0*/ __Vtemp_h3bde1fe0__0;
    VlWide<5>/*159:0*/ __Vtemp_h0552935f__0;
    VlWide<5>/*159:0*/ __Vtemp_hc7b4afb6__0;
    VlWide<5>/*159:0*/ __Vtemp_h6f0d4cc8__1;
    VlWide<5>/*159:0*/ __Vtemp_h77577e09__0;
    VlWide<5>/*159:0*/ __Vtemp_hbf550051__0;
    VlWide<5>/*159:0*/ __Vtemp_h7e52768c__0;
    VlWide<5>/*159:0*/ __Vtemp_h6f0d4cc8__2;
    VlWide<5>/*159:0*/ __Vtemp_h406adeb9__0;
    // Body
    __Vdly__a_first_counter_1 = vlSelf->__PVT__a_first_counter_1;
    __Vdly__watchdog_1 = vlSelf->__PVT__watchdog_1;
    __Vdly__inflight_sizes_1 = vlSelf->__PVT__inflight_sizes_1;
    __Vdly__inflight_1 = vlSelf->__PVT__inflight_1;
    __Vdly__watchdog = vlSelf->__PVT__watchdog;
    __Vdly__inflight_sizes = vlSelf->__PVT__inflight_sizes;
    __Vdly__inflight_opcodes = vlSelf->__PVT__inflight_opcodes;
    __Vdly__inflight = vlSelf->__PVT__inflight;
    __Vdly__d_first_counter = vlSelf->__PVT__d_first_counter;
    __Vdly__d_first_counter_2 = vlSelf->__PVT__d_first_counter_2;
    __Vdly__d_first_counter_1 = vlSelf->__PVT__d_first_counter_1;
    __Vdly__a_first_counter = vlSelf->__PVT__a_first_counter;
    __PVT__unnamedblk1__DOT___is_aligned_mask_T_1 = 
        ((0xbU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size))
          ? (0xfffU & ((IData)(0x1fU) << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size)))
          : 0U);
    __PVT__unnamedblk1__DOT___GEN_5 = (0x1fU & (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_address 
                                                & (~ (IData)(__PVT__unnamedblk1__DOT___is_aligned_mask_T_1))));
    vlSelf->__PVT__unnamedblk1__DOT__mask_sub_0_1 = 
        (1U & ((0U != (6U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size))) 
               | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size) 
                  & (~ (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_address 
                        >> 1U)))));
    vlSelf->__PVT__unnamedblk1__DOT__mask_sub_1_1 = 
        (1U & ((0U != (6U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size))) 
               | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size) 
                  & (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_address 
                     >> 1U))));
    vlSelf->__PVT__unnamedblk1__DOT__mask = ((8U & 
                                              (((IData)(vlSelf->__PVT__unnamedblk1__DOT__mask_sub_1_1) 
                                                << 3U) 
                                               | (0xfffffff8U 
                                                  & ((vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_address 
                                                      << 2U) 
                                                     & (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_address 
                                                        << 3U))))) 
                                             | ((((IData)(vlSelf->__PVT__unnamedblk1__DOT__mask_sub_1_1) 
                                                  | (2U 
                                                     == 
                                                     (3U 
                                                      & vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_address))) 
                                                 << 2U) 
                                                | ((((IData)(vlSelf->__PVT__unnamedblk1__DOT__mask_sub_0_1) 
                                                     | (1U 
                                                        == 
                                                        (3U 
                                                         & vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_address))) 
                                                    << 1U) 
                                                   | ((IData)(vlSelf->__PVT__unnamedblk1__DOT__mask_sub_0_1) 
                                                      | (0U 
                                                         == 
                                                         (3U 
                                                          & vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_address))))));
    __PVT__unnamedblk1__DOT___GEN_6 = ((5U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size)) 
                                       & (3U == (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_address 
                                                 >> 0x1eU)));
    __PVT__unnamedblk1__DOT___GEN_7 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                        & (6U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                       & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_8 = (0xfU != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_mask));
    __PVT__unnamedblk1__DOT___GEN_9 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                        & (7U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                       & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_10 = ((3U != (3U 
                                                & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size) 
                                                   >> 1U))) 
                                        & (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_address 
                                           >> 0x1eU));
    __PVT__unnamedblk1__DOT___GEN_11 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                         & (4U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_12 = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_mask) 
                                        != (IData)(vlSelf->__PVT__unnamedblk1__DOT__mask));
    __PVT__unnamedblk1__DOT___GEN_13 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                         & (0U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_14 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                         & (1U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_15 = ((3U > (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size)) 
                                        & (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_address 
                                           >> 0x1eU));
    __PVT__unnamedblk1__DOT___GEN_16 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                         & (2U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_17 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                         & (3U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_18 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                         & (5U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_19 = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                         & (6U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_20 = (0U == (3U & 
                                               ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_size) 
                                                >> 1U)));
    __PVT__unnamedblk1__DOT___GEN_21 = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                         & (4U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_22 = (2U == (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_param)));
    __PVT__unnamedblk1__DOT___GEN_23 = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                         & (5U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_24 = (1U & ((~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_param) 
                                                  >> 2U)) 
                                              | (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_corrupt)));
    __PVT__unnamedblk1__DOT___GEN_25 = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                         & (0U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_26 = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                         & (1U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_27 = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                         & (2U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_30 = ((QData)((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source)) 
                                        << 2U);
    __PVT__unnamedblk1__DOT___same_cycle_resp_T_1 = 
        ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
         & (0U == (IData)(vlSelf->__PVT__a_first_counter_1)));
    vlSelf->__PVT__unnamedblk1__DOT__a_set_wo_ready 
        = ((IData)(__PVT__unnamedblk1__DOT___same_cycle_resp_T_1)
            ? ((0xfU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_source))
                ? (0xffffU & ((IData)(1U) << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_source)))
                : 0U) : 0U);
    __PVT__unnamedblk1__DOT___GEN_31 = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                        & (0U == (IData)(vlSelf->__PVT__d_first_counter_1)));
    __PVT__unnamedblk1__DOT___GEN_32 = ((IData)(__PVT__unnamedblk1__DOT___GEN_31) 
                                        & (6U != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode)));
    vlSelf->__PVT__unnamedblk1__DOT__same_cycle_resp 
        = ((IData)(__PVT__unnamedblk1__DOT___same_cycle_resp_T_1) 
           & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_source) 
              == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source)));
    __PVT__unnamedblk1__DOT___GEN_33 = (((IData)(__PVT__unnamedblk1__DOT___GEN_32) 
                                         & (IData)(vlSelf->__PVT__unnamedblk1__DOT__same_cycle_resp)) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_34 = (((IData)(__PVT__unnamedblk1__DOT___GEN_32) 
                                         & (~ (IData)(vlSelf->__PVT__unnamedblk1__DOT__same_cycle_resp))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_35 = ((((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                          & (0U == (IData)(vlSelf->__PVT__d_first_counter_2))) 
                                         & (6U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_28 = (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid) 
                                         & (0U != (IData)(vlSelf->__PVT__a_first_counter))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___GEN_29 = (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_valid) 
                                         & (0U != (IData)(vlSelf->__PVT__d_first_counter))) 
                                        & (~ (IData)(vlSymsp->TOP.reset)));
    __PVT__unnamedblk1__DOT___a_opcode_lookup_T_1 = 
        VL_SHIFTR_QQQ(64,64,64, vlSelf->__PVT__inflight_opcodes, __PVT__unnamedblk1__DOT___GEN_30);
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_7) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_6))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10319: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquireBlock type which is unexpected using diplomatic parameters (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10319, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10321: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10321, "");
    }
    if (VL_UNLIKELY(__PVT__unnamedblk1__DOT___GEN_7)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10325: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquireBlock from a client which does not support Probe (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10325, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10327: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10327, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_7) 
                     & (~ (IData)((0U != (3U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size) 
                                                >> 1U)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10331: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock smaller than a beat (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10331, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10333: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10333, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_7) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10337: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10337, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10339: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10339, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_7) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_8)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10343: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel AcquireBlock contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10343, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10345: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10345, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_9) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_6))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10349: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquirePerm type which is unexpected using diplomatic parameters (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10349, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10351: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10351, "");
    }
    if (VL_UNLIKELY(__PVT__unnamedblk1__DOT___GEN_9)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10355: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries AcquirePerm from a client which does not support Probe (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10355, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10357: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10357, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_9) 
                     & (~ (IData)((0U != (3U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size) 
                                                >> 1U)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10361: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm smaller than a beat (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10361, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10363: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10363, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_9) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10367: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10367, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10369: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10369, "");
    }
    if (VL_UNLIKELY(__PVT__unnamedblk1__DOT___GEN_9)) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10373: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm requests NtoB (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10373, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10375: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10375, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_9) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_8)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10379: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel AcquirePerm contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10379, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10381: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10381, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_11) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_10))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10385: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries Get type which slave claims it can't support (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10385, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10387: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10387, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_11) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10391: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Get address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10391, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10393: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10393, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_11) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_12)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10397: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Get contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10397, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10399: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10399, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_13) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_10))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10403: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries PutFull type which is unexpected using diplomatic parameters (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10403, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10405: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10405, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_13) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10409: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel PutFull address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10409, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10411: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10411, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_13) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_12)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10415: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel PutFull contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10415, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10417: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10417, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_14) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_10))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10421: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries PutPartial type which is unexpected using diplomatic parameters (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10421, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10423: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10423, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_14) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10427: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel PutPartial address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10427, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10429: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10429, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_14) 
                     & (0U != ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_mask) 
                               & (~ (IData)(vlSelf->__PVT__unnamedblk1__DOT__mask))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10433: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel PutPartial contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10433, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10435: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10435, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_16) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_15))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10439: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries Arithmetic type which is unexpected using diplomatic parameters (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10439, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10441: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10441, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_16) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10445: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Arithmetic address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10445, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10447: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10447, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_16) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_12)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10451: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Arithmetic contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10451, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10453: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10453, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_17) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_15))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10457: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries Logical type which is unexpected using diplomatic parameters (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10457, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10459: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10459, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_17) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10463: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Logical address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10463, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10465: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10465, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_17) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_12)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10469: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Logical contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10469, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10471: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10471, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_18) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_10))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10475: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel carries Hint type which is unexpected using diplomatic parameters (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10475, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10477: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10477, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_18) 
                     & (0U != (IData)(__PVT__unnamedblk1__DOT___GEN_5))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10481: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Hint address not aligned to size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10481, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10483: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10483, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_18) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_12)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10487: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel Hint contains invalid mask (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10487, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10489: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10489, "");
    }
    if (VL_UNLIKELY((((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_valid) 
                      & (~ (IData)(vlSymsp->TOP.reset))) 
                     & (7U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10493: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel has invalid opcode (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10493, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10495: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10495, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_19) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_20)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10499: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel ReleaseAck smaller than a beat (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10499, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10501: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10501, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_19) 
                     & (0U != (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_param)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10505: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel ReleaseeAck carries invalid param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10505, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10507: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10507, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_19) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10511: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel ReleaseAck is corrupt (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10511, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10513: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10513, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_19) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_param) 
                        >> 2U)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10517: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel ReleaseAck is denied (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10517, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10519: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10519, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_21) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_20)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10523: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel Grant smaller than a beat (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10523, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10525: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10525, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_21) 
                     & (3U == (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_param)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10529: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel Grant carries invalid cap param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10529, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10531: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10531, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_21) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_22)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10535: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel Grant carries toN param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10535, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10537: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10537, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_21) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10541: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel Grant is corrupt (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10541, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10543: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10543, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_23) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_20)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10547: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel GrantData smaller than a beat (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10547, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10549: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10549, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_23) 
                     & (3U == (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_param)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10553: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel GrantData carries invalid cap param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10553, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10555: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10555, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_23) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_22)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10559: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel GrantData carries toN param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10559, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10561: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10561, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_23) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_24))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10565: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel GrantData is denied but not corrupt (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10565, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10567: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10567, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_25) 
                     & (0U != (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_param)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10571: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel AccessAck carries invalid param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10571, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10573: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10573, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_25) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10577: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel AccessAck is corrupt (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10577, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10579: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10579, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_26) 
                     & (0U != (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_param)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10583: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel AccessAckData carries invalid param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10583, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10585: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10585, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_26) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_24))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10589: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel AccessAckData is denied but not corrupt (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10589, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10591: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10591, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_27) 
                     & (0U != (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_param)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10595: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel HintAck carries invalid param (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10595, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10597: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10597, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_27) 
                     & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_corrupt)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10601: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel HintAck is corrupt (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10601, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10603: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10603, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_28) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode) 
                        != (IData)(vlSelf->__PVT__opcode))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10607: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel opcode changed within multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10607, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10609: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10609, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_28) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size) 
                        != (IData)(vlSelf->__PVT__size))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10613: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel size changed within multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10613, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10615: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10615, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_28) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_source) 
                        != (IData)(vlSelf->__PVT__source))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10619: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel source changed within multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10619, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10621: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10621, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_28) 
                     & (vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_address 
                        != vlSelf->__PVT__address)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10625: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel address changed with multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10625, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10627: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10627, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_29) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode) 
                        != (IData)(vlSelf->__PVT__opcode_1))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10631: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel opcode changed within multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10631, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10633: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10633, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_29) 
                     & ((3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_param)) 
                        != (IData)(vlSelf->__PVT__param_1))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10637: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel param changed within multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10637, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10639: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10639, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_29) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_size) 
                        != (IData)(vlSelf->__PVT__size_1))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10643: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel size changed within multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10643, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10645: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10645, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_29) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source) 
                        != (IData)(vlSelf->__PVT__source_1))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10649: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel source changed within multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10649, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10651: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10651, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_29) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_sink) 
                        != (IData)(vlSelf->__PVT__sink))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10655: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel sink changed with multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10655, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10657: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10657, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_29) 
                     & ((1U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_param) 
                               >> 2U)) != (IData)(vlSelf->__PVT__denied))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10661: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel denied changed with multibeat operation (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10661, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10663: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10663, "");
    }
    __PVT__unnamedblk1__DOT___GEN_36 = ((0xfU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_source))
                                         ? (0xffffU 
                                            & ((IData)(vlSelf->__PVT__inflight) 
                                               >> (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_source)))
                                         : 0U);
    if (VL_UNLIKELY((((IData)(vlSelf->__PVT___GEN_1) 
                      & (~ (IData)(vlSymsp->TOP.reset))) 
                     & (IData)(__PVT__unnamedblk1__DOT___GEN_36)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10668: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' channel re-used a source ID (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10668, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10670: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10670, "");
    }
    __PVT__unnamedblk1__DOT___GEN_37 = ((0xfU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source))
                                         ? (0xffffU 
                                            & ((IData)(vlSelf->__PVT__inflight) 
                                               >> (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source)))
                                         : 0U);
    if (VL_UNLIKELY((((IData)(__PVT__unnamedblk1__DOT___GEN_32) 
                      & (~ (IData)(vlSymsp->TOP.reset))) 
                     & (~ ((IData)(__PVT__unnamedblk1__DOT___GEN_37) 
                           | (IData)(vlSelf->__PVT__unnamedblk1__DOT__same_cycle_resp)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10675: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel acknowledged for nothing inflight (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10675, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10677: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10677, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_33) 
                     & (~ (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode) 
                            == ((0x17U >= (0x1fU & 
                                           ((IData)(3U) 
                                            * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode))))
                                 ? (7U & (0x911240U 
                                          >> (0x1fU 
                                              & ((IData)(3U) 
                                                 * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode)))))
                                 : 0U)) | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode) 
                                           == ((0x17U 
                                                >= 
                                                (0x1fU 
                                                 & ((IData)(3U) 
                                                    * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode))))
                                                ? (7U 
                                                   & (0x951240U 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(3U) 
                                                          * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode)))))
                                                : 0U))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10683: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel contains improper opcode response (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10683, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10685: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10685, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_33) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size) 
                        != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_size))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10689: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel contains improper response size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10689, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10691: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10691, "");
    }
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_34) 
                     & (~ (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode) 
                            == ((0x17U >= (0x1fU & 
                                           ((IData)(3U) 
                                            * (7U & (IData)(
                                                            (__PVT__unnamedblk1__DOT___a_opcode_lookup_T_1 
                                                             >> 1U))))))
                                 ? (7U & (0x911240U 
                                          >> (0x1fU 
                                              & ((IData)(3U) 
                                                 * 
                                                 (7U 
                                                  & (IData)(
                                                            (__PVT__unnamedblk1__DOT___a_opcode_lookup_T_1 
                                                             >> 1U)))))))
                                 : 0U)) | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode) 
                                           == ((0x17U 
                                                >= 
                                                (0x1fU 
                                                 & ((IData)(3U) 
                                                    * 
                                                    (7U 
                                                     & (IData)(
                                                               (__PVT__unnamedblk1__DOT___a_opcode_lookup_T_1 
                                                                >> 1U))))))
                                                ? (7U 
                                                   & (0x951240U 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(3U) 
                                                          * 
                                                          (7U 
                                                           & (IData)(
                                                                     (__PVT__unnamedblk1__DOT___a_opcode_lookup_T_1 
                                                                      >> 1U)))))))
                                                : 0U))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10697: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel contains improper opcode response (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10697, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10699: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10699, "");
    }
    __PVT__unnamedblk1__DOT___a_size_lookup_T_1 = VL_SHIFTR_QQQ(64,64,64, vlSelf->__PVT__inflight_sizes, __PVT__unnamedblk1__DOT___GEN_30);
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_34) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_size) 
                        != (7U & (IData)((__PVT__unnamedblk1__DOT___a_size_lookup_T_1 
                                          >> 1U))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10704: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel contains improper response size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10704, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10706: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10706, "");
    }
    if (VL_UNLIKELY((((((((IData)(__PVT__unnamedblk1__DOT___GEN_31) 
                          & (0U == (IData)(vlSelf->__PVT__a_first_counter_1))) 
                         & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid)) 
                        & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_source) 
                           == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source))) 
                       & (6U != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode))) 
                      & (~ (IData)(vlSymsp->TOP.reset))) 
                     & (~ ((~ (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sbypass.auto_node_out_out_d_ready)) 
                           | (~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sinkA__DOT__inject_io_i_q__DOT__full))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10711: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: ready check\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10711, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10713: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10713, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ (((IData)(vlSelf->__PVT__unnamedblk1__DOT__a_set_wo_ready) 
                                  != ((IData)(__PVT__unnamedblk1__DOT___GEN_32)
                                       ? ((0xfU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source))
                                           ? (0xffffU 
                                              & ((IData)(1U) 
                                                 << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source)))
                                           : 0U) : 0U)) 
                                 | (0U == (IData)(vlSelf->__PVT__unnamedblk1__DOT__a_set_wo_ready)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10719: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'A' and 'D' concurrent, despite minlatency 8 (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10719, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10721: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10721, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ (((0U == (IData)(vlSelf->__PVT__inflight)) 
                                  | (0U == vlSelf->__PVT__plusarg_reader__DOT__myplus)) 
                                 | (vlSelf->__PVT__watchdog 
                                    < vlSelf->__PVT__plusarg_reader__DOT__myplus))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10727: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: TileLink timeout expired (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10727, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10729: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10729, "");
    }
    __PVT__unnamedblk1__DOT___GEN_38 = ((0xfU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source))
                                         ? (0xffffU 
                                            & ((IData)(vlSelf->__PVT__inflight_1) 
                                               >> (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source)))
                                         : 0U);
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_35) 
                     & (~ (IData)(__PVT__unnamedblk1__DOT___GEN_38))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10734: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel acknowledged for nothing inflight (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10734, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10736: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10736, "");
    }
    __PVT__unnamedblk1__DOT___c_size_lookup_T_1 = VL_SHIFTR_QQQ(64,64,64, vlSelf->__PVT__inflight_sizes_1, __PVT__unnamedblk1__DOT___GEN_30);
    if (VL_UNLIKELY(((IData)(__PVT__unnamedblk1__DOT___GEN_35) 
                     & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_size) 
                        != (7U & (IData)((__PVT__unnamedblk1__DOT___c_size_lookup_T_1 
                                          >> 1U))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10741: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: 'D' channel contains improper response size (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:49 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10741, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10743: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10743, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ (((0U == (IData)(vlSelf->__PVT__inflight_1)) 
                                  | (0U == vlSelf->__PVT__plusarg_reader_1__DOT__myplus)) 
                                 | (vlSelf->__PVT__watchdog_1 
                                    < vlSelf->__PVT__plusarg_reader_1__DOT__myplus))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10749: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1: Assertion failed: TileLink timeout expired (connected at src/chiplink/ChipLink.scala:65:13)\n    at Monitor.scala:42 assert(cond, message)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10749, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:10751: Assertion failed in %NysyxSoCFull.fpga.chiplink.monitor.unnamedblk1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 10751, "");
    }
    if (vlSymsp->TOP.reset) {
        __Vdly__a_first_counter_1 = 0U;
    } else if (vlSelf->__PVT___a_first_T_1) {
        if (vlSelf->__PVT__a_first_1) {
            vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk5__DOT___a_first_beats1_decode_T_5 
                = ((0xbU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size))
                    ? (0xfffU & ((IData)(0x1fU) << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size)))
                    : 0U);
            __Vdly__a_first_counter_1 = ((4U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode))
                                          ? 0U : (7U 
                                                  & (~ 
                                                     ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk5__DOT___a_first_beats1_decode_T_5) 
                                                      >> 2U))));
        } else {
            __Vdly__a_first_counter_1 = (7U & ((IData)(vlSelf->__PVT__a_first_counter_1) 
                                               - (IData)(1U)));
        }
    }
    vlSelf->__PVT__a_first_counter_1 = __Vdly__a_first_counter_1;
    __PVT__unnamedblk2__DOT___d_first_T_2 = ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sbypass.auto_node_out_out_d_ready) 
                                             & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_valid));
    if (vlSymsp->TOP.reset) {
        __Vdly__d_first_counter = 0U;
        __Vdly__inflight = 0U;
        __Vdly__inflight_opcodes = 0ULL;
        __Vdly__inflight_sizes = 0ULL;
        __Vdly__d_first_counter_1 = 0U;
        __Vdly__watchdog = 0U;
        __Vdly__inflight_1 = 0U;
        __Vdly__inflight_sizes_1 = 0ULL;
        __Vdly__d_first_counter_2 = 0U;
        __Vdly__watchdog_1 = 0U;
        __Vdly__a_first_counter = 0U;
    } else {
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_39[0U] 
            = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_source) 
               << 2U);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_39[1U] 
            = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_source) 
               >> 0x1eU);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_39[2U] = 0U;
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_39[3U] = 0U;
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_39[4U] = 0U;
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[0U] 
            = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source) 
               << 2U);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[1U] 
            = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source) 
               >> 0x1eU);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[2U] = 0U;
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[3U] = 0U;
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41[4U] = 0U;
        __Vtemp_h6f0d4cc8__0[0U] = 0xfU;
        __Vtemp_h6f0d4cc8__0[1U] = 0U;
        __Vtemp_h6f0d4cc8__0[2U] = 0U;
        __Vtemp_h6f0d4cc8__0[3U] = 0U;
        __Vtemp_h6f0d4cc8__0[4U] = 0U;
        VL_SHIFTL_WWW(143,143,143, __Vtemp_h3bde1fe0__0, __Vtemp_h6f0d4cc8__0, vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0U] 
            = __Vtemp_h3bde1fe0__0[0U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[1U] 
            = __Vtemp_h3bde1fe0__0[1U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[2U] 
            = __Vtemp_h3bde1fe0__0[2U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[3U] 
            = __Vtemp_h3bde1fe0__0[3U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[4U] 
            = (0x7fffU & __Vtemp_h3bde1fe0__0[4U]);
        if (vlSelf->__PVT___GEN_1) {
            __Vtemp_h0552935f__0[0U] = (1U | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode) 
                                              << 1U));
            __Vtemp_hbf550051__0[0U] = (1U | ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size) 
                                              << 1U));
        } else {
            __Vtemp_h0552935f__0[0U] = 0U;
            __Vtemp_hbf550051__0[0U] = 0U;
        }
        __Vtemp_h0552935f__0[1U] = 0U;
        __Vtemp_h0552935f__0[2U] = 0U;
        __Vtemp_h0552935f__0[3U] = 0U;
        __Vtemp_h0552935f__0[4U] = 0U;
        VL_SHIFTL_WWW(131,131,131, __Vtemp_hc7b4afb6__0, __Vtemp_h0552935f__0, vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_39);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0U] 
            = __Vtemp_hc7b4afb6__0[0U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[1U] 
            = __Vtemp_hc7b4afb6__0[1U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[2U] 
            = __Vtemp_hc7b4afb6__0[2U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[3U] 
            = __Vtemp_hc7b4afb6__0[3U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[4U] 
            = (7U & __Vtemp_hc7b4afb6__0[4U]);
        __Vtemp_h6f0d4cc8__1[0U] = 0xfU;
        __Vtemp_h6f0d4cc8__1[1U] = 0U;
        __Vtemp_h6f0d4cc8__1[2U] = 0U;
        __Vtemp_h6f0d4cc8__1[3U] = 0U;
        __Vtemp_h6f0d4cc8__1[4U] = 0U;
        VL_SHIFTL_WWW(143,143,143, __Vtemp_h77577e09__0, __Vtemp_h6f0d4cc8__1, vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0U] 
            = __Vtemp_h77577e09__0[0U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[1U] 
            = __Vtemp_h77577e09__0[1U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[2U] 
            = __Vtemp_h77577e09__0[2U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[3U] 
            = __Vtemp_h77577e09__0[3U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[4U] 
            = (0x7fffU & __Vtemp_h77577e09__0[4U]);
        __Vtemp_hbf550051__0[1U] = 0U;
        __Vtemp_hbf550051__0[2U] = 0U;
        __Vtemp_hbf550051__0[3U] = 0U;
        __Vtemp_hbf550051__0[4U] = 0U;
        VL_SHIFTL_WWW(131,131,131, __Vtemp_h7e52768c__0, __Vtemp_hbf550051__0, vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_39);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0U] 
            = __Vtemp_h7e52768c__0[0U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[1U] 
            = __Vtemp_h7e52768c__0[1U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[2U] 
            = __Vtemp_h7e52768c__0[2U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[3U] 
            = __Vtemp_h7e52768c__0[3U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[4U] 
            = (7U & __Vtemp_h7e52768c__0[4U]);
        __Vtemp_h6f0d4cc8__2[0U] = 0xfU;
        __Vtemp_h6f0d4cc8__2[1U] = 0U;
        __Vtemp_h6f0d4cc8__2[2U] = 0U;
        __Vtemp_h6f0d4cc8__2[3U] = 0U;
        __Vtemp_h6f0d4cc8__2[4U] = 0U;
        VL_SHIFTL_WWW(143,143,143, __Vtemp_h406adeb9__0, __Vtemp_h6f0d4cc8__2, vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_41);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11[0U] 
            = __Vtemp_h406adeb9__0[0U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11[1U] 
            = __Vtemp_h406adeb9__0[1U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11[2U] 
            = __Vtemp_h406adeb9__0[2U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11[3U] 
            = __Vtemp_h406adeb9__0[3U];
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11[4U] 
            = (0x7fffU & __Vtemp_h406adeb9__0[4U]);
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_40 
            = (((IData)(__PVT__unnamedblk2__DOT___d_first_T_2) 
                & (IData)(vlSelf->__PVT__d_first_1)) 
               & (6U != (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode)));
        vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42 
            = (((IData)(__PVT__unnamedblk2__DOT___d_first_T_2) 
                & (IData)(vlSelf->__PVT__d_first_2)) 
               & (6U == (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode)));
        if (__PVT__unnamedblk2__DOT___d_first_T_2) {
            vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_43 
                = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_size;
            if ((0U != (IData)(vlSelf->__PVT__d_first_counter))) {
                __Vdly__d_first_counter = (7U & ((IData)(vlSelf->__PVT__d_first_counter) 
                                                 - (IData)(1U)));
            } else {
                vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk7__DOT___d_first_beats1_decode_T_1 
                    = ((0xbU >= (IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_43))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_43)))
                        : 0U);
                __Vdly__d_first_counter = ((1U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode))
                                            ? (7U & 
                                               (~ ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk7__DOT___d_first_beats1_decode_T_1) 
                                                   >> 2U)))
                                            : 0U);
            }
            if (vlSelf->__PVT__d_first_1) {
                vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk8__DOT___d_first_beats1_decode_T_5 
                    = ((0xbU >= (IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_43))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_43)))
                        : 0U);
                __Vdly__d_first_counter_1 = ((1U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode))
                                              ? (7U 
                                                 & (~ 
                                                    ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk8__DOT___d_first_beats1_decode_T_5) 
                                                     >> 2U)))
                                              : 0U);
            } else {
                __Vdly__d_first_counter_1 = (7U & ((IData)(vlSelf->__PVT__d_first_counter_1) 
                                                   - (IData)(1U)));
            }
            __Vdly__watchdog_1 = 0U;
            if (vlSelf->__PVT__d_first_2) {
                vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk9__DOT___d_first_beats1_decode_T_9 
                    = ((0xbU >= (IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_43))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT___GEN_43)))
                        : 0U);
                __Vdly__d_first_counter_2 = ((1U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode))
                                              ? (7U 
                                                 & (~ 
                                                    ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk6__DOT__unnamedblk9__DOT___d_first_beats1_decode_T_9) 
                                                     >> 2U)))
                                              : 0U);
            } else {
                __Vdly__d_first_counter_2 = (7U & ((IData)(vlSelf->__PVT__d_first_counter_2) 
                                                   - (IData)(1U)));
            }
        } else {
            __Vdly__watchdog_1 = ((IData)(1U) + vlSelf->__PVT__watchdog_1);
        }
        __Vdly__inflight = (0xffffU & (((IData)(vlSelf->__PVT__inflight) 
                                        | ((IData)(vlSelf->__PVT___GEN_1)
                                            ? ((0xfU 
                                                >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_source))
                                                ? ((IData)(1U) 
                                                   << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_source))
                                                : 0U)
                                            : 0U)) 
                                       & (~ ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_40)
                                              ? ((0xfU 
                                                  >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source))
                                                  ? 
                                                 ((IData)(1U) 
                                                  << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source))
                                                  : 0U)
                                              : 0U))));
        __Vdly__inflight_opcodes = ((vlSelf->__PVT__inflight_opcodes 
                                     | ((IData)(vlSelf->__PVT___GEN_1)
                                         ? (((QData)((IData)(
                                                             vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_opcodes_set_T_1[0U])))
                                         : 0ULL)) & 
                                    (~ ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_40)
                                         ? (((QData)((IData)(
                                                             vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_opcodes_clr_T_5[0U])))
                                         : 0ULL)));
        __Vdly__inflight_sizes = ((vlSelf->__PVT__inflight_sizes 
                                   | ((IData)(vlSelf->__PVT___GEN_1)
                                       ? (((QData)((IData)(
                                                           vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[1U])) 
                                           << 0x20U) 
                                          | (QData)((IData)(
                                                            vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___a_sizes_set_T_1[0U])))
                                       : 0ULL)) & (~ 
                                                   ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_40)
                                                     ? 
                                                    (((QData)((IData)(
                                                                      vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[1U])) 
                                                      << 0x20U) 
                                                     | (QData)((IData)(
                                                                       vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_5[0U])))
                                                     : 0ULL)));
        __Vdly__watchdog = (((IData)(vlSelf->__PVT___a_first_T_1) 
                             | (IData)(__PVT__unnamedblk2__DOT___d_first_T_2))
                             ? 0U : ((IData)(1U) + vlSelf->__PVT__watchdog));
        __Vdly__inflight_1 = ((IData)(vlSelf->__PVT__inflight_1) 
                              & (~ ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                                     ? ((0xfU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source))
                                         ? ((IData)(1U) 
                                            << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source))
                                         : 0U) : 0U)));
        __Vdly__inflight_sizes_1 = (vlSelf->__PVT__inflight_sizes_1 
                                    & (~ ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___GEN_42)
                                           ? (((QData)((IData)(
                                                               vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11[1U])) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT___d_sizes_clr_T_11[0U])))
                                           : 0ULL)));
        if (vlSelf->__PVT___a_first_T_1) {
            if ((0U != (IData)(vlSelf->__PVT__a_first_counter))) {
                __Vdly__a_first_counter = (7U & ((IData)(vlSelf->__PVT__a_first_counter) 
                                                 - (IData)(1U)));
            } else {
                vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT___a_first_beats1_decode_T_1 
                    = ((0xbU >= (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size))
                        ? (0xfffU & ((IData)(0x1fU) 
                                     << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size)))
                        : 0U);
                __Vdly__a_first_counter = ((4U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode))
                                            ? 0U : 
                                           (7U & (~ 
                                                  ((IData)(vlSelf->__PVT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT___a_first_beats1_decode_T_1) 
                                                   >> 2U))));
            }
        }
    }
    if (((IData)(__PVT__unnamedblk2__DOT___d_first_T_2) 
         & (~ (IData)((0U != (IData)(vlSelf->__PVT__d_first_counter)))))) {
        vlSelf->__PVT__opcode_1 = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_opcode;
        vlSelf->__PVT__param_1 = (3U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_param));
        vlSelf->__PVT__size_1 = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_size;
        vlSelf->__PVT__source_1 = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_source;
        vlSelf->__PVT__sink = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT___sourceD_io_d_bits_sink;
        vlSelf->__PVT__denied = (1U & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sourceD__DOT__q_param) 
                                       >> 2U));
    }
    if (((IData)(vlSelf->__PVT___a_first_T_1) & (~ (IData)(
                                                           (0U 
                                                            != (IData)(vlSelf->__PVT__a_first_counter)))))) {
        vlSelf->__PVT__opcode = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_opcode;
        vlSelf->__PVT__size = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_size;
        vlSelf->__PVT__source = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_source;
        vlSelf->__PVT__address = vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___axi42tl_auto_out_a_bits_address;
    }
    vlSelf->__PVT__a_first_1 = (0U == (IData)(vlSelf->__PVT__a_first_counter_1));
    vlSelf->__PVT__d_first_counter = __Vdly__d_first_counter;
    vlSelf->__PVT__watchdog_1 = __Vdly__watchdog_1;
    vlSelf->__PVT__inflight = __Vdly__inflight;
    vlSelf->__PVT__inflight_opcodes = __Vdly__inflight_opcodes;
    vlSelf->__PVT__inflight_sizes = __Vdly__inflight_sizes;
    vlSelf->__PVT__watchdog = __Vdly__watchdog;
    vlSelf->__PVT__inflight_1 = __Vdly__inflight_1;
    vlSelf->__PVT__inflight_sizes_1 = __Vdly__inflight_sizes_1;
    vlSelf->__PVT__d_first_counter_1 = __Vdly__d_first_counter_1;
    vlSelf->__PVT__d_first_counter_2 = __Vdly__d_first_counter_2;
    vlSelf->__PVT__a_first_counter = __Vdly__a_first_counter;
    vlSelf->__PVT__d_first_1 = (0U == (IData)(vlSelf->__PVT__d_first_counter_1));
    vlSelf->__PVT__d_first_2 = (0U == (IData)(vlSelf->__PVT__d_first_counter_2));
}

VL_INLINE_OPT void VysyxSoCFull_TLMonitor_7___nba_comb__TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__monitor__0(VysyxSoCFull_TLMonitor_7* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_TLMonitor_7___nba_comb__TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__monitor__0\n"); );
    // Body
    vlSelf->__PVT___a_first_T_1 = ((~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sinkA__DOT__inject_io_i_q__DOT__full)) 
                                   & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__chiplink__DOT__sbypass.auto_node_out_out_a_valid));
    vlSelf->__PVT___GEN_1 = ((IData)(vlSelf->__PVT___a_first_T_1) 
                             & (0U == (IData)(vlSelf->__PVT__a_first_counter_1)));
}
