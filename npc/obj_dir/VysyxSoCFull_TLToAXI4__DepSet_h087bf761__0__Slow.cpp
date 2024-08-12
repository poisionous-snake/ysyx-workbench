// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_TLToAXI4.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_TLToAXI4___stl_sequent__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__tl2axi4__0(VysyxSoCFull_TLToAXI4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_TLToAXI4___stl_sequent__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__tl2axi4__0\n"); );
    // Body
    vlSelf->__PVT__a_first = (0U == (IData)(vlSelf->__PVT__r_counter));
    vlSelf->__PVT__monitor__DOT__a_first_1 = (0U == (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter_1));
    vlSelf->__PVT__nodeOut_wdeq_q__DOT__io_enq_ready_0 
        = (1U & (~ (IData)(vlSelf->__PVT__nodeOut_wdeq_q__DOT__full)));
    vlSelf->__PVT__queue_arw_deq_q__DOT__io_enq_ready_0 
        = (1U & (~ (IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__full)));
    vlSelf->__PVT__monitor__DOT__d_first_1 = (0U == (IData)(vlSelf->__PVT__monitor__DOT__d_first_counter_1));
    vlSelf->__PVT__monitor__DOT__d_first_2 = (0U == (IData)(vlSelf->__PVT__monitor__DOT__d_first_counter_2));
    vlSelf->__PVT__r_denied = ((~ (IData)(vlSelf->__PVT__r_first)) 
                               & (IData)(vlSelf->__PVT__r_denied_r));
    vlSelf->__PVT___out_wvalid_T_3 = (1U & ((~ (IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__full)) 
                                            | (IData)(vlSelf->__PVT__doneAW)));
    if (vlSelf->__PVT__r_holds_d) {
        vlSelf->__PVT__d_sel_shiftAmount = (0x10U & 
                                            ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__axi4yank_1.__PVT__Queue17_BundleMap__DOT___ram_ext_R0_data) 
                                             >> 7U));
        vlSelf->auto_in_d_bits_size = (7U & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__axi4yank_1.__PVT__Queue17_BundleMap__DOT___ram_ext_R0_data));
        vlSelf->auto_in_d_bits_source = (0x7fU & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__axi4yank_1.__PVT__Queue17_BundleMap__DOT___ram_ext_R0_data) 
                                                  >> 4U));
        vlSelf->auto_in_d_bits_corrupt = vlSelf->__PVT__r_denied;
        vlSelf->auto_in_d_bits_denied = vlSelf->__PVT__r_denied;
    } else {
        vlSelf->__PVT__d_sel_shiftAmount = (0x10U & 
                                            ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__axi4yank_1.__PVT__Queue17_BundleMap_7__DOT___ram_ext_R0_data) 
                                             >> 7U));
        vlSelf->auto_in_d_bits_size = (7U & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__axi4yank_1.__PVT__Queue17_BundleMap_7__DOT___ram_ext_R0_data));
        vlSelf->auto_in_d_bits_source = (0x7fU & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__axi4yank_1.__PVT__Queue17_BundleMap_7__DOT___ram_ext_R0_data) 
                                                  >> 4U));
        vlSelf->auto_in_d_bits_corrupt = 0U;
        vlSelf->auto_in_d_bits_denied = 0U;
    }
}

extern const VlWide<20>/*639:0*/ VysyxSoCFull__ConstPool__CONST_h72c4c799_0;

VL_ATTR_COLD void VysyxSoCFull_TLToAXI4___stl_sequent__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__tl2axi4__1(VysyxSoCFull_TLToAXI4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_TLToAXI4___stl_sequent__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__tl2axi4__1\n"); );
    // Init
    VlWide<4>/*127:0*/ __PVT___GEN_0;
    VL_ZERO_W(128, __PVT___GEN_0);
    VlWide<3>/*95:0*/ __Vtemp_hba612b4e__0;
    VlWide<3>/*95:0*/ __Vtemp_h15f08d96__0;
    // Body
    vlSelf->auto_out_rready = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_d_ready) 
                               & (IData)(vlSelf->__PVT__r_holds_d));
    vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id 
        = ((0x27fU >= (0x3ffU & ((IData)(5U) * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source))))
            ? (0x1fU & (((0U == (0x1fU & ((IData)(5U) 
                                          * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source))))
                          ? 0U : (VysyxSoCFull__ConstPool__CONST_h72c4c799_0[
                                  (((IData)(4U) + (0x3ffU 
                                                   & ((IData)(5U) 
                                                      * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source)))) 
                                   >> 5U)] << ((IData)(0x20U) 
                                               - (0x1fU 
                                                  & ((IData)(5U) 
                                                     * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source)))))) 
                        | (VysyxSoCFull__ConstPool__CONST_h72c4c799_0[
                           (0x1fU & (((IData)(5U) * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source)) 
                                     >> 5U))] >> (0x1fU 
                                                  & ((IData)(5U) 
                                                     * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source))))))
            : 0U);
    vlSelf->__PVT__r_beats1 = ((4U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode))
                                ? 0U : (7U & (~ (0x3ffU 
                                                 & (((IData)(0x1fU) 
                                                     << (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_size)) 
                                                    >> 2U)))));
    vlSelf->__PVT__idStall_4 = (((0U != (IData)(vlSelf->__PVT__count_4)) 
                                 & ((IData)(vlSelf->__PVT__write_4) 
                                    != (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                 >> 2U))))) 
                                | (0x10U == (IData)(vlSelf->__PVT__count_4)));
    vlSelf->__PVT__idStall_2 = (((0U != (IData)(vlSelf->__PVT__count_2)) 
                                 & ((IData)(vlSelf->__PVT__write_2) 
                                    != (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                 >> 2U))))) 
                                | (0x10U == (IData)(vlSelf->__PVT__count_2)));
    vlSelf->__PVT__idStall_0 = (((0U != (IData)(vlSelf->__PVT__count)) 
                                 & ((IData)(vlSelf->__PVT__write) 
                                    != (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                 >> 2U))))) 
                                | (0x10U == (IData)(vlSelf->__PVT__count)));
    vlSelf->__PVT__a_last = ((1U == (IData)(vlSelf->__PVT__r_counter)) 
                             | (0U == (IData)(vlSelf->__PVT__r_beats1)));
    __Vtemp_hba612b4e__0[0U] = (IData)((((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                         << 0x3fU) 
                                        | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                            << 0x3eU) 
                                           | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                               << 0x3dU) 
                                              | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                  << 0x3cU) 
                                                 | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                     << 0x3bU) 
                                                    | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                        << 0x3aU) 
                                                       | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                           << 0x39U) 
                                                          | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                              << 0x38U) 
                                                             | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                 << 0x37U) 
                                                                | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                    << 0x36U) 
                                                                   | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                       << 0x35U) 
                                                                      | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                          << 0x34U) 
                                                                         | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                             << 0x33U) 
                                                                            | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x32U) 
                                                                               | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (0xffffU 
                                                                                & (- (IData)(
                                                                                (((0U 
                                                                                != (IData)(vlSelf->__PVT__count_1)) 
                                                                                & ((IData)(vlSelf->__PVT__write_1) 
                                                                                != 
                                                                                (1U 
                                                                                & (~ 
                                                                                ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                                                >> 2U))))) 
                                                                                | (0x10U 
                                                                                == (IData)(vlSelf->__PVT__count_1)))))))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1fU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1eU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1dU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1cU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1bU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1aU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x19U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x18U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x17U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x16U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x15U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x14U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->__PVT__count_22) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->__PVT__count_21) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->__PVT__count_20) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->__PVT__count_19) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->__PVT__count_18) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->__PVT__count_17) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->__PVT__count_16) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->__PVT__count_15) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->__PVT__count_14) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->__PVT__count_13) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->__PVT__count_12) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->__PVT__count_11) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->__PVT__count_10) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->__PVT__count_9) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->__PVT__count_8) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->__PVT__count_7))))))))))))))))))))))))))))))))))))))))))))))))))));
    __Vtemp_hba612b4e__0[1U] = (IData)(((((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                          << 0x3fU) 
                                         | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                             << 0x3eU) 
                                            | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                << 0x3dU) 
                                               | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                   << 0x3cU) 
                                                  | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                      << 0x3bU) 
                                                     | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                         << 0x3aU) 
                                                        | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                            << 0x39U) 
                                                           | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                               << 0x38U) 
                                                              | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                  << 0x37U) 
                                                                 | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                     << 0x36U) 
                                                                    | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                        << 0x35U) 
                                                                       | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                           << 0x34U) 
                                                                          | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                              << 0x33U) 
                                                                             | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x32U) 
                                                                                | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (0xffffU 
                                                                                & (- (IData)(
                                                                                (((0U 
                                                                                != (IData)(vlSelf->__PVT__count_1)) 
                                                                                & ((IData)(vlSelf->__PVT__write_1) 
                                                                                != 
                                                                                (1U 
                                                                                & (~ 
                                                                                ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                                                >> 2U))))) 
                                                                                | (0x10U 
                                                                                == (IData)(vlSelf->__PVT__count_1)))))))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1fU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1eU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1dU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1cU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1bU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1aU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x19U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x18U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x17U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x16U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x15U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x14U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->__PVT__count_22) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->__PVT__count_21) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->__PVT__count_20) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->__PVT__count_19) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->__PVT__count_18) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->__PVT__count_17) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->__PVT__count_16) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->__PVT__count_15) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->__PVT__count_14) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->__PVT__count_13) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->__PVT__count_12) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->__PVT__count_11) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->__PVT__count_10) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->__PVT__count_9) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->__PVT__count_8) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->__PVT__count_7))))))))))))))))))))))))))))))))))))))))))))))))))) 
                                        >> 0x20U));
    __Vtemp_h15f08d96__0[2U] = (((IData)(vlSelf->__PVT__idStall_4) 
                                 << 0x1aU) | (((IData)(vlSelf->__PVT__idStall_4) 
                                               << 0x19U) 
                                              | (((IData)(vlSelf->__PVT__idStall_4) 
                                                  << 0x18U) 
                                                 | (((IData)(vlSelf->__PVT__idStall_4) 
                                                     << 0x17U) 
                                                    | (((IData)(vlSelf->__PVT__idStall_4) 
                                                        << 0x16U) 
                                                       | (((IData)(vlSelf->__PVT__idStall_4) 
                                                           << 0x15U) 
                                                          | (((IData)(vlSelf->__PVT__idStall_4) 
                                                              << 0x14U) 
                                                             | (((IData)(vlSelf->__PVT__idStall_4) 
                                                                 << 0x13U) 
                                                                | (((IData)(vlSelf->__PVT__idStall_4) 
                                                                    << 0x12U) 
                                                                   | (((IData)(vlSelf->__PVT__idStall_4) 
                                                                       << 0x11U) 
                                                                      | (((IData)(vlSelf->__PVT__idStall_4) 
                                                                          << 0x10U) 
                                                                         | (0xffffU 
                                                                            & (- (IData)(
                                                                                (((0U 
                                                                                != (IData)(vlSelf->__PVT__count_3)) 
                                                                                & ((IData)(vlSelf->__PVT__write_3) 
                                                                                != 
                                                                                (1U 
                                                                                & (~ 
                                                                                ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                                                >> 2U))))) 
                                                                                | (0x10U 
                                                                                == (IData)(vlSelf->__PVT__count_3)))))))))))))))));
    __PVT___GEN_0[0U] = __Vtemp_hba612b4e__0[0U];
    __PVT___GEN_0[1U] = __Vtemp_hba612b4e__0[1U];
    __PVT___GEN_0[2U] = (((IData)(vlSelf->__PVT__idStall_4) 
                          << 0x1fU) | (((IData)(vlSelf->__PVT__idStall_4) 
                                        << 0x1eU) | 
                                       (((IData)(vlSelf->__PVT__idStall_4) 
                                         << 0x1dU) 
                                        | (((IData)(vlSelf->__PVT__idStall_4) 
                                            << 0x1cU) 
                                           | (((IData)(vlSelf->__PVT__idStall_4) 
                                               << 0x1bU) 
                                              | __Vtemp_h15f08d96__0[2U])))));
    __PVT___GEN_0[3U] = (((- (IData)((((0U != (IData)(vlSelf->__PVT__count_6)) 
                                       & ((IData)(vlSelf->__PVT__write_6) 
                                          != (1U & 
                                              (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                  >> 2U))))) 
                                      | (0x10U == (IData)(vlSelf->__PVT__count_6))))) 
                          << 0x10U) | (0xffffU & (- (IData)(
                                                            (((0U 
                                                               != (IData)(vlSelf->__PVT__count_5)) 
                                                              & ((IData)(vlSelf->__PVT__write_5) 
                                                                 != 
                                                                 (1U 
                                                                  & (~ 
                                                                     ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                                                      >> 2U))))) 
                                                             | (0x10U 
                                                                == (IData)(vlSelf->__PVT__count_5)))))));
    vlSelf->__PVT__stall = ((__PVT___GEN_0[((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source) 
                                            >> 5U)] 
                             >> (0x1fU & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_source))) 
                            & (0U == (IData)(vlSelf->__PVT__r_counter)));
    vlSelf->__VdfgTmp_hbcc272f1__0 = ((~ (IData)(vlSelf->__PVT__stall)) 
                                      & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid));
    vlSelf->auto_in_a_ready = (1U & ((~ (IData)(vlSelf->__PVT__stall)) 
                                     & ((4U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode))
                                         ? (~ (IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__full))
                                         : ((IData)(vlSelf->__PVT___out_wvalid_T_3) 
                                            & (~ (IData)(vlSelf->__PVT__nodeOut_wdeq_q__DOT__full))))));
    vlSelf->__PVT__out_arw_valid = ((IData)(vlSelf->__VdfgTmp_hbcc272f1__0) 
                                    & (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___atomics_auto_out_a_bits_opcode) 
                                        >> 2U) | ((~ (IData)(vlSelf->__PVT__doneAW)) 
                                                  & (~ (IData)(vlSelf->__PVT__nodeOut_wdeq_q__DOT__full)))));
    vlSelf->__PVT__monitor__DOT___a_first_T_1 = ((IData)(vlSelf->auto_in_a_ready) 
                                                 & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT___xbar_auto_out_0_a_valid));
    vlSelf->__PVT___inc_T_22 = ((~ (IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__full)) 
                                & (IData)(vlSelf->__PVT__out_arw_valid));
    vlSelf->__PVT__monitor__DOT___GEN_1 = ((IData)(vlSelf->__PVT__monitor__DOT___a_first_T_1) 
                                           & (0U == (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter_1)));
    vlSelf->__PVT__inc = ((0U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                          & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_1 = ((1U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_2 = ((2U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_3 = ((3U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_4 = ((4U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_5 = ((5U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_6 = ((6U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
}

VL_ATTR_COLD void VysyxSoCFull_TLToAXI4___stl_sequent__TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4__0(VysyxSoCFull_TLToAXI4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_TLToAXI4___stl_sequent__TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4__0\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_h727c4a95__0;
    VlWide<4>/*127:0*/ __Vtemp_hb9ed1bb2__0;
    VlWide<3>/*95:0*/ __Vtemp_he04ee83d__0;
    VlWide<4>/*127:0*/ __Vtemp_h90346314__0;
    // Body
    vlSelf->__PVT__a_first = (0U == (IData)(vlSelf->__PVT__r_counter));
    vlSelf->__PVT__monitor__DOT__a_first_1 = (0U == (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter_1));
    vlSelf->__PVT__monitor__DOT__d_first_1 = (0U == (IData)(vlSelf->__PVT__monitor__DOT__d_first_counter_1));
    vlSelf->__PVT__monitor__DOT__d_first_2 = (0U == (IData)(vlSelf->__PVT__monitor__DOT__d_first_counter_2));
    vlSelf->auto_out_arvalid = ((~ (IData)((vlSelf->__PVT__queue_arw_deq_q__DOT__ram 
                                            >> 0x3dU))) 
                                & (IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__full));
    vlSelf->auto_out_awvalid = ((IData)((vlSelf->__PVT__queue_arw_deq_q__DOT__ram 
                                         >> 0x3dU)) 
                                & (IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__full));
    vlSelf->__PVT__nodeOut_wdeq_q__DOT__io_enq_ready_0 
        = (1U & ((~ (IData)(vlSelf->__PVT__nodeOut_wdeq_q__DOT__full)) 
                 | (~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__in_wdeq_q__DOT__full))));
    vlSelf->__PVT__r_denied = ((IData)(vlSelf->__PVT__r_first)
                                ? (3U == (3U & (IData)(
                                                       (vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT___ram_ext_R0_data 
                                                        >> 0x24U))))
                                : (IData)(vlSelf->__PVT__r_denied_r));
    vlSelf->__PVT__r_wins = (((~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT__empty)) 
                              & (7U != (IData)(vlSelf->__PVT__b_delay))) 
                             | (IData)(vlSelf->__PVT__r_holds_d));
    vlSelf->__Vcellinp__queue_arw_deq_q__io_deq_ready 
        = ((1U & (IData)((vlSelf->__PVT__queue_arw_deq_q__DOT__ram 
                          >> 0x3dU))) ? ((~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__deq_q_1__DOT__full)) 
                                         & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__VdfgTmp_h3deb4dd1__0))
            : ((~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__deq_q__DOT__full)) 
               & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__VdfgTmp_h6bd82316__0)));
    vlSelf->auto_in_d_bits_corrupt = ((IData)(vlSelf->__PVT__r_wins) 
                                      & (IData)(((0ULL 
                                                  != 
                                                  (0x3000000000ULL 
                                                   & vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT___ram_ext_R0_data)) 
                                                 | (IData)(vlSelf->__PVT__r_denied))));
    __Vtemp_h727c4a95__0[0U] = (IData)((((QData)((IData)(
                                                         (0x7fU 
                                                          & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_1__DOT__ram) 
                                                             >> 4U)))) 
                                         << 0x38U) 
                                        | (((QData)((IData)(
                                                            (0x7fU 
                                                             & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap__DOT__ram) 
                                                                >> 4U)))) 
                                            << 0x31U) 
                                           | (((QData)((IData)(
                                                               (0x7fU 
                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_6__DOT___ram_ext_R0_data) 
                                                                   >> 4U)))) 
                                               << 0x2aU) 
                                              | (((QData)((IData)(
                                                                  (0x7fU 
                                                                   & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_5__DOT___ram_ext_R0_data) 
                                                                      >> 4U)))) 
                                                  << 0x23U) 
                                                 | (((QData)((IData)(
                                                                     (0x7fU 
                                                                      & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_4__DOT___ram_ext_R0_data) 
                                                                         >> 4U)))) 
                                                     << 0x1cU) 
                                                    | (QData)((IData)(
                                                                      ((0xfe00000U 
                                                                        & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_3__DOT___ram_ext_R0_data) 
                                                                           << 0x11U)) 
                                                                       | ((0x1fc000U 
                                                                           & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_2__DOT___ram_ext_R0_data) 
                                                                              << 0xaU)) 
                                                                          | ((0x3f80U 
                                                                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_1__DOT___ram_ext_R0_data) 
                                                                                << 3U)) 
                                                                             | (0x7fU 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap__DOT___ram_ext_R0_data) 
                                                                                >> 4U)))))))))))));
    __Vtemp_h727c4a95__0[1U] = ((0x80000000U & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_2__DOT__ram) 
                                                << 0x1bU)) 
                                | (IData)(((((QData)((IData)(
                                                             (0x7fU 
                                                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_1__DOT__ram) 
                                                                 >> 4U)))) 
                                             << 0x38U) 
                                            | (((QData)((IData)(
                                                                (0x7fU 
                                                                 & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap__DOT__ram) 
                                                                    >> 4U)))) 
                                                << 0x31U) 
                                               | (((QData)((IData)(
                                                                   (0x7fU 
                                                                    & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_6__DOT___ram_ext_R0_data) 
                                                                       >> 4U)))) 
                                                   << 0x2aU) 
                                                  | (((QData)((IData)(
                                                                      (0x7fU 
                                                                       & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_5__DOT___ram_ext_R0_data) 
                                                                          >> 4U)))) 
                                                      << 0x23U) 
                                                     | (((QData)((IData)(
                                                                         (0x7fU 
                                                                          & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_4__DOT___ram_ext_R0_data) 
                                                                             >> 4U)))) 
                                                         << 0x1cU) 
                                                        | (QData)((IData)(
                                                                          ((0xfe00000U 
                                                                            & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_3__DOT___ram_ext_R0_data) 
                                                                               << 0x11U)) 
                                                                           | ((0x1fc000U 
                                                                               & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_2__DOT___ram_ext_R0_data) 
                                                                                << 0xaU)) 
                                                                              | ((0x3f80U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_1__DOT___ram_ext_R0_data) 
                                                                                << 3U)) 
                                                                                | (0x7fU 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap__DOT___ram_ext_R0_data) 
                                                                                >> 4U)))))))))))) 
                                           >> 0x20U)));
    __Vtemp_hb9ed1bb2__0[0U] = __Vtemp_h727c4a95__0[0U];
    __Vtemp_hb9ed1bb2__0[1U] = __Vtemp_h727c4a95__0[1U];
    __Vtemp_hb9ed1bb2__0[2U] = ((0xf8000000U & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_6__DOT__ram) 
                                                << 0x17U)) 
                                | ((0x7f00000U & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_5__DOT__ram) 
                                                  << 0x10U)) 
                                   | ((0xfe000U & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_4__DOT__ram) 
                                                   << 9U)) 
                                      | ((0x1fc0U & 
                                          ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_3__DOT__ram) 
                                           << 2U)) 
                                         | (0x3fU & 
                                            ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_2__DOT__ram) 
                                             >> 5U))))));
    __Vtemp_hb9ed1bb2__0[3U] = ((0xfe00U & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_8__DOT__ram) 
                                            << 5U)) 
                                | ((0x1fcU & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_7__DOT__ram) 
                                              >> 2U)) 
                                   | (3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_6__DOT__ram) 
                                            >> 9U))));
    __Vtemp_he04ee83d__0[0U] = (IData)((((QData)((IData)(
                                                         (0x7fU 
                                                          & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_10__DOT__ram) 
                                                             >> 4U)))) 
                                         << 0x38U) 
                                        | (((QData)((IData)(
                                                            (0x7fU 
                                                             & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_9__DOT__ram) 
                                                                >> 4U)))) 
                                            << 0x31U) 
                                           | (((QData)((IData)(
                                                               (0x7fU 
                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_13__DOT___ram_ext_R0_data) 
                                                                   >> 4U)))) 
                                               << 0x2aU) 
                                              | (((QData)((IData)(
                                                                  (0x7fU 
                                                                   & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_12__DOT___ram_ext_R0_data) 
                                                                      >> 4U)))) 
                                                  << 0x23U) 
                                                 | (((QData)((IData)(
                                                                     (0x7fU 
                                                                      & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_11__DOT___ram_ext_R0_data) 
                                                                         >> 4U)))) 
                                                     << 0x1cU) 
                                                    | (QData)((IData)(
                                                                      ((0xfe00000U 
                                                                        & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_10__DOT___ram_ext_R0_data) 
                                                                           << 0x11U)) 
                                                                       | ((0x1fc000U 
                                                                           & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_9__DOT___ram_ext_R0_data) 
                                                                              << 0xaU)) 
                                                                          | ((0x3f80U 
                                                                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_8__DOT___ram_ext_R0_data) 
                                                                                << 3U)) 
                                                                             | (0x7fU 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_7__DOT___ram_ext_R0_data) 
                                                                                >> 4U)))))))))))));
    __Vtemp_he04ee83d__0[1U] = ((0x80000000U & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_11__DOT__ram) 
                                                << 0x1bU)) 
                                | (IData)(((((QData)((IData)(
                                                             (0x7fU 
                                                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_10__DOT__ram) 
                                                                 >> 4U)))) 
                                             << 0x38U) 
                                            | (((QData)((IData)(
                                                                (0x7fU 
                                                                 & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_9__DOT__ram) 
                                                                    >> 4U)))) 
                                                << 0x31U) 
                                               | (((QData)((IData)(
                                                                   (0x7fU 
                                                                    & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_13__DOT___ram_ext_R0_data) 
                                                                       >> 4U)))) 
                                                   << 0x2aU) 
                                                  | (((QData)((IData)(
                                                                      (0x7fU 
                                                                       & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_12__DOT___ram_ext_R0_data) 
                                                                          >> 4U)))) 
                                                      << 0x23U) 
                                                     | (((QData)((IData)(
                                                                         (0x7fU 
                                                                          & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_11__DOT___ram_ext_R0_data) 
                                                                             >> 4U)))) 
                                                         << 0x1cU) 
                                                        | (QData)((IData)(
                                                                          ((0xfe00000U 
                                                                            & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_10__DOT___ram_ext_R0_data) 
                                                                               << 0x11U)) 
                                                                           | ((0x1fc000U 
                                                                               & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_9__DOT___ram_ext_R0_data) 
                                                                                << 0xaU)) 
                                                                              | ((0x3f80U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_8__DOT___ram_ext_R0_data) 
                                                                                << 3U)) 
                                                                                | (0x7fU 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_7__DOT___ram_ext_R0_data) 
                                                                                >> 4U)))))))))))) 
                                           >> 0x20U)));
    __Vtemp_h90346314__0[0U] = __Vtemp_he04ee83d__0[0U];
    __Vtemp_h90346314__0[1U] = __Vtemp_he04ee83d__0[1U];
    __Vtemp_h90346314__0[2U] = ((0xf8000000U & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_15__DOT__ram) 
                                                << 0x17U)) 
                                | ((0x7f00000U & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_14__DOT__ram) 
                                                  << 0x10U)) 
                                   | ((0xfe000U & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_13__DOT__ram) 
                                                   << 9U)) 
                                      | ((0x1fc0U & 
                                          ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_12__DOT__ram) 
                                           << 2U)) 
                                         | (0x3fU & 
                                            ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_11__DOT__ram) 
                                             >> 5U))))));
    __Vtemp_h90346314__0[3U] = ((0xfe00U & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_17__DOT__ram) 
                                            << 5U)) 
                                | ((0x1fcU & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_16__DOT__ram) 
                                              >> 2U)) 
                                   | (3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_15__DOT__ram) 
                                            >> 9U))));
    if (vlSelf->__PVT__r_wins) {
        vlSelf->__PVT__d_sel_shiftAmount = ((0x10U 
                                             & ((((0x8000U 
                                                   & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_8__DOT__ram) 
                                                      << 4U)) 
                                                  | ((0x4000U 
                                                      & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_7__DOT__ram) 
                                                         << 3U)) 
                                                     | ((0x2000U 
                                                         & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_6__DOT__ram) 
                                                            << 2U)) 
                                                        | ((0x1000U 
                                                            & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_5__DOT__ram) 
                                                               << 1U)) 
                                                           | ((0x800U 
                                                               & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_4__DOT__ram)) 
                                                              | ((0x400U 
                                                                  & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_3__DOT__ram) 
                                                                     >> 1U)) 
                                                                 | ((0x200U 
                                                                     & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_2__DOT__ram) 
                                                                        >> 2U)) 
                                                                    | ((0x100U 
                                                                        & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_1__DOT__ram) 
                                                                           >> 3U)) 
                                                                       | ((0x80U 
                                                                           & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap__DOT__ram) 
                                                                              >> 4U)) 
                                                                          | ((0x40U 
                                                                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_6__DOT___ram_ext_R0_data) 
                                                                                >> 5U)) 
                                                                             | ((0x20U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_5__DOT___ram_ext_R0_data) 
                                                                                >> 6U)) 
                                                                                | ((0x10U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_4__DOT___ram_ext_R0_data) 
                                                                                >> 7U)) 
                                                                                | ((8U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_3__DOT___ram_ext_R0_data) 
                                                                                >> 8U)) 
                                                                                | ((4U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_2__DOT___ram_ext_R0_data) 
                                                                                >> 9U)) 
                                                                                | ((2U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_1__DOT___ram_ext_R0_data) 
                                                                                >> 0xaU)) 
                                                                                | (1U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap__DOT___ram_ext_R0_data) 
                                                                                >> 0xbU))))))))))))))))) 
                                                 >> 
                                                 (0xfU 
                                                  & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT___ram_ext_R0_data))) 
                                                << 4U)) 
                                            | (0xfU 
                                               & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT___ram_ext_R0_data)));
        vlSelf->auto_in_d_bits_denied = vlSelf->__PVT__r_denied;
        vlSelf->auto_in_d_bits_size = (7U & (IData)(
                                                    ((((QData)((IData)(
                                                                       (0xfU 
                                                                        & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_8__DOT__ram)))) 
                                                       << 0x3cU) 
                                                      | (((QData)((IData)(
                                                                          (0xfU 
                                                                           & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_7__DOT__ram)))) 
                                                          << 0x38U) 
                                                         | (((QData)((IData)(
                                                                             (0xfU 
                                                                              & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_6__DOT__ram)))) 
                                                             << 0x34U) 
                                                            | (((QData)((IData)(
                                                                                (0xfU 
                                                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_5__DOT__ram)))) 
                                                                << 0x30U) 
                                                               | (((QData)((IData)(
                                                                                (0xfU 
                                                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_4__DOT__ram)))) 
                                                                   << 0x2cU) 
                                                                  | (((QData)((IData)(
                                                                                (0xfU 
                                                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_3__DOT__ram)))) 
                                                                      << 0x28U) 
                                                                     | (((QData)((IData)(
                                                                                (0xfU 
                                                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_2__DOT__ram)))) 
                                                                         << 0x24U) 
                                                                        | (((QData)((IData)(
                                                                                (0xfU 
                                                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_1__DOT__ram)))) 
                                                                            << 0x20U) 
                                                                           | (QData)((IData)(
                                                                                (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap__DOT__ram) 
                                                                                << 0x1cU) 
                                                                                | ((0xf000000U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_6__DOT___ram_ext_R0_data) 
                                                                                << 0x18U)) 
                                                                                | ((0xf00000U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_5__DOT___ram_ext_R0_data) 
                                                                                << 0x14U)) 
                                                                                | ((0xf0000U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_4__DOT___ram_ext_R0_data) 
                                                                                << 0x10U)) 
                                                                                | ((0xf000U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_3__DOT___ram_ext_R0_data) 
                                                                                << 0xcU)) 
                                                                                | ((0xf00U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_2__DOT___ram_ext_R0_data) 
                                                                                << 8U)) 
                                                                                | ((0xf0U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_1__DOT___ram_ext_R0_data) 
                                                                                << 4U)) 
                                                                                | (0xfU 
                                                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap__DOT___ram_ext_R0_data))))))))))))))))))) 
                                                     >> 
                                                     (0x3cU 
                                                      & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT___ram_ext_R0_data) 
                                                         << 2U)))));
        vlSelf->auto_in_d_bits_source = (0x7fU & ((0x6fU 
                                                   >= 
                                                   (0x7fU 
                                                    & ((IData)(7U) 
                                                       * 
                                                       (0xfU 
                                                        & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT___ram_ext_R0_data)))))
                                                   ? 
                                                  (((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(7U) 
                                                         * 
                                                         (0xfU 
                                                          & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT___ram_ext_R0_data)))))
                                                     ? 0U
                                                     : 
                                                    (__Vtemp_hb9ed1bb2__0[
                                                     (((IData)(6U) 
                                                       + 
                                                       (0x7fU 
                                                        & ((IData)(7U) 
                                                           * 
                                                           (0xfU 
                                                            & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT___ram_ext_R0_data))))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - 
                                                      (0x1fU 
                                                       & ((IData)(7U) 
                                                          * 
                                                          (0xfU 
                                                           & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT___ram_ext_R0_data))))))) 
                                                   | (__Vtemp_hb9ed1bb2__0[
                                                      (3U 
                                                       & (((IData)(7U) 
                                                           * 
                                                           (0xfU 
                                                            & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT___ram_ext_R0_data))) 
                                                          >> 5U))] 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(7U) 
                                                          * 
                                                          (0xfU 
                                                           & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT___ram_ext_R0_data))))))
                                                   : 0U));
        vlSelf->auto_in_d_valid = (1U & (~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_rdeq_q__DOT__empty)));
    } else {
        vlSelf->__PVT__d_sel_shiftAmount = ((0x10U 
                                             & ((((0x8000U 
                                                   & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_17__DOT__ram) 
                                                      << 4U)) 
                                                  | ((0x4000U 
                                                      & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_16__DOT__ram) 
                                                         << 3U)) 
                                                     | ((0x2000U 
                                                         & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_15__DOT__ram) 
                                                            << 2U)) 
                                                        | ((0x1000U 
                                                            & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_14__DOT__ram) 
                                                               << 1U)) 
                                                           | ((0x800U 
                                                               & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_13__DOT__ram)) 
                                                              | ((0x400U 
                                                                  & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_12__DOT__ram) 
                                                                     >> 1U)) 
                                                                 | ((0x200U 
                                                                     & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_11__DOT__ram) 
                                                                        >> 2U)) 
                                                                    | ((0x100U 
                                                                        & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_10__DOT__ram) 
                                                                           >> 3U)) 
                                                                       | ((0x80U 
                                                                           & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_9__DOT__ram) 
                                                                              >> 4U)) 
                                                                          | ((0x40U 
                                                                              & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_13__DOT___ram_ext_R0_data) 
                                                                                >> 5U)) 
                                                                             | ((0x20U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_12__DOT___ram_ext_R0_data) 
                                                                                >> 6U)) 
                                                                                | ((0x10U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_11__DOT___ram_ext_R0_data) 
                                                                                >> 7U)) 
                                                                                | ((8U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_10__DOT___ram_ext_R0_data) 
                                                                                >> 8U)) 
                                                                                | ((4U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_9__DOT___ram_ext_R0_data) 
                                                                                >> 9U)) 
                                                                                | ((2U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_8__DOT___ram_ext_R0_data) 
                                                                                >> 0xaU)) 
                                                                                | (1U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_7__DOT___ram_ext_R0_data) 
                                                                                >> 0xbU))))))))))))))))) 
                                                 >> 
                                                 (0xfU 
                                                  & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_bdeq_q__DOT___ram_ext_R0_data))) 
                                                << 4U)) 
                                            | (0xfU 
                                               & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_bdeq_q__DOT___ram_ext_R0_data)));
        vlSelf->auto_in_d_bits_denied = (0U != (3U 
                                                & (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_bdeq_q__DOT___ram_ext_R0_data) 
                                                    >> 4U) 
                                                   | ((((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_15) 
                                                        << 0x1eU) 
                                                       | (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_14) 
                                                           << 0x1cU) 
                                                          | (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_13) 
                                                              << 0x1aU) 
                                                             | (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_12) 
                                                                 << 0x18U) 
                                                                | (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_11) 
                                                                    << 0x16U) 
                                                                   | (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_10) 
                                                                       << 0x14U) 
                                                                      | (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_9) 
                                                                          << 0x12U) 
                                                                         | (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_8) 
                                                                             << 0x10U) 
                                                                            | (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_7) 
                                                                                << 0xeU) 
                                                                               | (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_6) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_5) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_4) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_3) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_2) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_1) 
                                                                                << 2U) 
                                                                                | (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__error_0)))))))))))))))) 
                                                      >> 
                                                      (0x1eU 
                                                       & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_bdeq_q__DOT___ram_ext_R0_data) 
                                                          << 1U))))));
        vlSelf->auto_in_d_bits_size = (7U & (IData)(
                                                    ((((QData)((IData)(
                                                                       (0xfU 
                                                                        & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_17__DOT__ram)))) 
                                                       << 0x3cU) 
                                                      | (((QData)((IData)(
                                                                          (0xfU 
                                                                           & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_16__DOT__ram)))) 
                                                          << 0x38U) 
                                                         | (((QData)((IData)(
                                                                             (0xfU 
                                                                              & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_15__DOT__ram)))) 
                                                             << 0x34U) 
                                                            | (((QData)((IData)(
                                                                                (0xfU 
                                                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_14__DOT__ram)))) 
                                                                << 0x30U) 
                                                               | (((QData)((IData)(
                                                                                (0xfU 
                                                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_13__DOT__ram)))) 
                                                                   << 0x2cU) 
                                                                  | (((QData)((IData)(
                                                                                (0xfU 
                                                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_12__DOT__ram)))) 
                                                                      << 0x28U) 
                                                                     | (((QData)((IData)(
                                                                                (0xfU 
                                                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_11__DOT__ram)))) 
                                                                         << 0x24U) 
                                                                        | (((QData)((IData)(
                                                                                (0xfU 
                                                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_10__DOT__ram)))) 
                                                                            << 0x20U) 
                                                                           | (QData)((IData)(
                                                                                (((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue1_BundleMap_9__DOT__ram) 
                                                                                << 0x1cU) 
                                                                                | ((0xf000000U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_13__DOT___ram_ext_R0_data) 
                                                                                << 0x18U)) 
                                                                                | ((0xf00000U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_12__DOT___ram_ext_R0_data) 
                                                                                << 0x14U)) 
                                                                                | ((0xf0000U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_11__DOT___ram_ext_R0_data) 
                                                                                << 0x10U)) 
                                                                                | ((0xf000U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_10__DOT___ram_ext_R0_data) 
                                                                                << 0xcU)) 
                                                                                | ((0xf00U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_9__DOT___ram_ext_R0_data) 
                                                                                << 8U)) 
                                                                                | ((0xf0U 
                                                                                & ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_8__DOT___ram_ext_R0_data) 
                                                                                << 4U)) 
                                                                                | (0xfU 
                                                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank.__PVT__Queue17_BundleMap_7__DOT___ram_ext_R0_data))))))))))))))))))) 
                                                     >> 
                                                     (0x3cU 
                                                      & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_bdeq_q__DOT___ram_ext_R0_data) 
                                                         << 2U)))));
        vlSelf->auto_in_d_bits_source = (0x7fU & ((0x6fU 
                                                   >= 
                                                   (0x7fU 
                                                    & ((IData)(7U) 
                                                       * 
                                                       (0xfU 
                                                        & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_bdeq_q__DOT___ram_ext_R0_data)))))
                                                   ? 
                                                  (((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(7U) 
                                                         * 
                                                         (0xfU 
                                                          & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_bdeq_q__DOT___ram_ext_R0_data)))))
                                                     ? 0U
                                                     : 
                                                    (__Vtemp_h90346314__0[
                                                     (((IData)(6U) 
                                                       + 
                                                       (0x7fU 
                                                        & ((IData)(7U) 
                                                           * 
                                                           (0xfU 
                                                            & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_bdeq_q__DOT___ram_ext_R0_data))))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - 
                                                      (0x1fU 
                                                       & ((IData)(7U) 
                                                          * 
                                                          (0xfU 
                                                           & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_bdeq_q__DOT___ram_ext_R0_data))))))) 
                                                   | (__Vtemp_h90346314__0[
                                                      (3U 
                                                       & (((IData)(7U) 
                                                           * 
                                                           (0xfU 
                                                            & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_bdeq_q__DOT___ram_ext_R0_data))) 
                                                          >> 5U))] 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(7U) 
                                                          * 
                                                          (0xfU 
                                                           & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4buf__DOT__nodeIn_bdeq_q__DOT___ram_ext_R0_data))))))
                                                   : 0U));
        vlSelf->auto_in_d_valid = (1U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT___axi4frag_auto_in_bvalid));
    }
    vlSelf->__PVT__queue_arw_deq_q__DOT__io_enq_ready_0 
        = (1U & ((~ (IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__full)) 
                 | (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_deq_ready)));
    vlSelf->__PVT___out_wvalid_T_3 = ((IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__io_enq_ready_0) 
                                      | (IData)(vlSelf->__PVT__doneAW));
}

VL_ATTR_COLD void VysyxSoCFull_TLToAXI4___stl_sequent__TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4__1(VysyxSoCFull_TLToAXI4* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_TLToAXI4___stl_sequent__TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4__1\n"); );
    // Init
    VlWide<4>/*127:0*/ __PVT___GEN_0;
    VL_ZERO_W(128, __PVT___GEN_0);
    VlWide<3>/*95:0*/ __Vtemp_h0f66af41__0;
    VlWide<3>/*95:0*/ __Vtemp_h97ba1eef__0;
    // Body
    vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id 
        = ((0x27fU >= (0x3ffU & ((IData)(5U) * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source))))
            ? (0x1fU & (((0U == (0x1fU & ((IData)(5U) 
                                          * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source))))
                          ? 0U : (VysyxSoCFull__ConstPool__CONST_h72c4c799_0[
                                  (((IData)(4U) + (0x3ffU 
                                                   & ((IData)(5U) 
                                                      * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source)))) 
                                   >> 5U)] << ((IData)(0x20U) 
                                               - (0x1fU 
                                                  & ((IData)(5U) 
                                                     * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source)))))) 
                        | (VysyxSoCFull__ConstPool__CONST_h72c4c799_0[
                           (0x1fU & (((IData)(5U) * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source)) 
                                     >> 5U))] >> (0x1fU 
                                                  & ((IData)(5U) 
                                                     * (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source))))))
            : 0U);
    vlSelf->__PVT__r_beats1 = ((4U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode))
                                ? 0U : (7U & (~ (0x3ffU 
                                                 & (((IData)(0x1fU) 
                                                     << 
                                                     (7U 
                                                      & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_size))) 
                                                    >> 2U)))));
    vlSelf->__PVT__idStall_4 = (((0U != (IData)(vlSelf->__PVT__count_4)) 
                                 & ((IData)(vlSelf->__PVT__write_4) 
                                    != (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                                 >> 2U))))) 
                                | (0x10U == (IData)(vlSelf->__PVT__count_4)));
    vlSelf->__PVT__idStall_2 = (((0U != (IData)(vlSelf->__PVT__count_2)) 
                                 & ((IData)(vlSelf->__PVT__write_2) 
                                    != (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                                 >> 2U))))) 
                                | (0x10U == (IData)(vlSelf->__PVT__count_2)));
    vlSelf->__PVT__idStall_0 = (((0U != (IData)(vlSelf->__PVT__count)) 
                                 & ((IData)(vlSelf->__PVT__write) 
                                    != (1U & (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                                 >> 2U))))) 
                                | (0x10U == (IData)(vlSelf->__PVT__count)));
    vlSelf->__VdfgTmp_hc0989b25__0 = (((~ (IData)(vlSelf->__PVT__r_wins)) 
                                       | (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT___axi4frag_auto_in_rlast)) 
                                      & ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_d_ready) 
                                         & (IData)(vlSelf->auto_in_d_valid)));
    vlSelf->auto_out_rready = ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_d_ready) 
                               & (IData)(vlSelf->__PVT__r_wins));
    vlSelf->auto_out_bready = ((~ (IData)(vlSelf->__PVT__r_wins)) 
                               & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_d_ready));
    vlSelf->__PVT__a_last = ((1U == (IData)(vlSelf->__PVT__r_counter)) 
                             | (0U == (IData)(vlSelf->__PVT__r_beats1)));
    __Vtemp_h0f66af41__0[0U] = (IData)((((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                         << 0x3fU) 
                                        | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                            << 0x3eU) 
                                           | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                               << 0x3dU) 
                                              | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                  << 0x3cU) 
                                                 | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                     << 0x3bU) 
                                                    | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                        << 0x3aU) 
                                                       | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                           << 0x39U) 
                                                          | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                              << 0x38U) 
                                                             | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                 << 0x37U) 
                                                                | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                    << 0x36U) 
                                                                   | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                       << 0x35U) 
                                                                      | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                          << 0x34U) 
                                                                         | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                             << 0x33U) 
                                                                            | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x32U) 
                                                                               | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (0xffffU 
                                                                                & (- (IData)(
                                                                                (((0U 
                                                                                != (IData)(vlSelf->__PVT__count_1)) 
                                                                                & ((IData)(vlSelf->__PVT__write_1) 
                                                                                != 
                                                                                (1U 
                                                                                & (~ 
                                                                                ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                                                                >> 2U))))) 
                                                                                | (0x10U 
                                                                                == (IData)(vlSelf->__PVT__count_1)))))))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1fU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1eU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1dU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1cU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1bU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1aU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x19U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x18U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x17U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x16U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x15U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x14U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->__PVT__count_22) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->__PVT__count_21) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->__PVT__count_20) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->__PVT__count_19) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->__PVT__count_18) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->__PVT__count_17) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->__PVT__count_16) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->__PVT__count_15) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->__PVT__count_14) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->__PVT__count_13) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->__PVT__count_12) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->__PVT__count_11) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->__PVT__count_10) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->__PVT__count_9) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->__PVT__count_8) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->__PVT__count_7))))))))))))))))))))))))))))))))))))))))))))))))))));
    __Vtemp_h0f66af41__0[1U] = (IData)(((((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                          << 0x3fU) 
                                         | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                             << 0x3eU) 
                                            | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                << 0x3dU) 
                                               | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                   << 0x3cU) 
                                                  | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                      << 0x3bU) 
                                                     | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                         << 0x3aU) 
                                                        | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                            << 0x39U) 
                                                           | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                               << 0x38U) 
                                                              | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                  << 0x37U) 
                                                                 | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                     << 0x36U) 
                                                                    | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                        << 0x35U) 
                                                                       | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                           << 0x34U) 
                                                                          | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                              << 0x33U) 
                                                                             | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x32U) 
                                                                                | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(vlSelf->__PVT__idStall_2)) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (0xffffU 
                                                                                & (- (IData)(
                                                                                (((0U 
                                                                                != (IData)(vlSelf->__PVT__count_1)) 
                                                                                & ((IData)(vlSelf->__PVT__write_1) 
                                                                                != 
                                                                                (1U 
                                                                                & (~ 
                                                                                ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                                                                >> 2U))))) 
                                                                                | (0x10U 
                                                                                == (IData)(vlSelf->__PVT__count_1)))))))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1fU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1eU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1dU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1cU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1bU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x1aU) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x19U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x18U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x17U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x16U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x15U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x14U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->__PVT__idStall_0) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->__PVT__count_22) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->__PVT__count_21) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->__PVT__count_20) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->__PVT__count_19) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->__PVT__count_18) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->__PVT__count_17) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->__PVT__count_16) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->__PVT__count_15) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->__PVT__count_14) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->__PVT__count_13) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->__PVT__count_12) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->__PVT__count_11) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->__PVT__count_10) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->__PVT__count_9) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->__PVT__count_8) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->__PVT__count_7))))))))))))))))))))))))))))))))))))))))))))))))))) 
                                        >> 0x20U));
    __Vtemp_h97ba1eef__0[2U] = (((IData)(vlSelf->__PVT__idStall_4) 
                                 << 0x1aU) | (((IData)(vlSelf->__PVT__idStall_4) 
                                               << 0x19U) 
                                              | (((IData)(vlSelf->__PVT__idStall_4) 
                                                  << 0x18U) 
                                                 | (((IData)(vlSelf->__PVT__idStall_4) 
                                                     << 0x17U) 
                                                    | (((IData)(vlSelf->__PVT__idStall_4) 
                                                        << 0x16U) 
                                                       | (((IData)(vlSelf->__PVT__idStall_4) 
                                                           << 0x15U) 
                                                          | (((IData)(vlSelf->__PVT__idStall_4) 
                                                              << 0x14U) 
                                                             | (((IData)(vlSelf->__PVT__idStall_4) 
                                                                 << 0x13U) 
                                                                | (((IData)(vlSelf->__PVT__idStall_4) 
                                                                    << 0x12U) 
                                                                   | (((IData)(vlSelf->__PVT__idStall_4) 
                                                                       << 0x11U) 
                                                                      | (((IData)(vlSelf->__PVT__idStall_4) 
                                                                          << 0x10U) 
                                                                         | (0xffffU 
                                                                            & (- (IData)(
                                                                                (((0U 
                                                                                != (IData)(vlSelf->__PVT__count_3)) 
                                                                                & ((IData)(vlSelf->__PVT__write_3) 
                                                                                != 
                                                                                (1U 
                                                                                & (~ 
                                                                                ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                                                                >> 2U))))) 
                                                                                | (0x10U 
                                                                                == (IData)(vlSelf->__PVT__count_3)))))))))))))))));
    __PVT___GEN_0[0U] = __Vtemp_h0f66af41__0[0U];
    __PVT___GEN_0[1U] = __Vtemp_h0f66af41__0[1U];
    __PVT___GEN_0[2U] = (((IData)(vlSelf->__PVT__idStall_4) 
                          << 0x1fU) | (((IData)(vlSelf->__PVT__idStall_4) 
                                        << 0x1eU) | 
                                       (((IData)(vlSelf->__PVT__idStall_4) 
                                         << 0x1dU) 
                                        | (((IData)(vlSelf->__PVT__idStall_4) 
                                            << 0x1cU) 
                                           | (((IData)(vlSelf->__PVT__idStall_4) 
                                               << 0x1bU) 
                                              | __Vtemp_h97ba1eef__0[2U])))));
    __PVT___GEN_0[3U] = (((- (IData)((((0U != (IData)(vlSelf->__PVT__count_6)) 
                                       & ((IData)(vlSelf->__PVT__write_6) 
                                          != (1U & 
                                              (~ ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                                  >> 2U))))) 
                                      | (0x10U == (IData)(vlSelf->__PVT__count_6))))) 
                          << 0x10U) | (0xffffU & (- (IData)(
                                                            (((0U 
                                                               != (IData)(vlSelf->__PVT__count_5)) 
                                                              & ((IData)(vlSelf->__PVT__write_5) 
                                                                 != 
                                                                 (1U 
                                                                  & (~ 
                                                                     ((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                                                      >> 2U))))) 
                                                             | (0x10U 
                                                                == (IData)(vlSelf->__PVT__count_5)))))));
    vlSelf->__PVT__stall = ((__PVT___GEN_0[((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source) 
                                            >> 5U)] 
                             >> (0x1fU & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_source))) 
                            & (0U == (IData)(vlSelf->__PVT__r_counter)));
    vlSelf->__VdfgTmp_hbcc272f1__0 = ((~ (IData)(vlSelf->__PVT__stall)) 
                                      & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid));
    vlSelf->auto_in_a_ready = ((~ (IData)(vlSelf->__PVT__stall)) 
                               & ((4U & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode))
                                   ? (IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__io_enq_ready_0)
                                   : ((IData)(vlSelf->__PVT___out_wvalid_T_3) 
                                      & (IData)(vlSelf->__PVT__nodeOut_wdeq_q__DOT__io_enq_ready_0))));
    vlSelf->__PVT__out_arw_valid = ((IData)(vlSelf->__VdfgTmp_hbcc272f1__0) 
                                    & (((IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___atomics_auto_out_a_bits_opcode) 
                                        >> 2U) | ((~ (IData)(vlSelf->__PVT__doneAW)) 
                                                  & (IData)(vlSelf->__PVT__nodeOut_wdeq_q__DOT__io_enq_ready_0))));
    vlSelf->__PVT__monitor__DOT___a_first_T_1 = ((IData)(vlSelf->auto_in_a_ready) 
                                                 & (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__fpga__DOT___xbar_auto_out_0_a_valid));
    vlSelf->__PVT___inc_T_22 = ((IData)(vlSelf->__PVT__queue_arw_deq_q__DOT__io_enq_ready_0) 
                                & (IData)(vlSelf->__PVT__out_arw_valid));
    vlSelf->__PVT__monitor__DOT___GEN_1 = ((IData)(vlSelf->__PVT__monitor__DOT___a_first_T_1) 
                                           & (0U == (IData)(vlSelf->__PVT__monitor__DOT__a_first_counter_1)));
    vlSelf->__PVT__inc = ((0U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                          & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_1 = ((1U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_2 = ((2U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_3 = ((3U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_4 = ((4U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_5 = ((5U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
    vlSelf->__PVT__inc_6 = ((6U == (IData)(vlSelf->__Vcellinp__queue_arw_deq_q__io_enq_bits_id)) 
                            & (IData)(vlSelf->__PVT___inc_T_22));
}
