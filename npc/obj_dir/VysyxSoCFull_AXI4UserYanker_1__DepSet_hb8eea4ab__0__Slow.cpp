// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4UserYanker_1.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4UserYanker_1___stl_sequent__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__axi4yank_1__0(VysyxSoCFull_AXI4UserYanker_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_AXI4UserYanker_1___stl_sequent__TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__axi4yank_1__0\n"); );
    // Body
    vlSelf->Queue17_BundleMap_10__DOT____Vcellinp__ram_ext__W0_data 
        = ((0x800U & ((IData)((vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram 
                               >> 4U)) << 0xbU)) | 
           (0x7ffU & (IData)((vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram 
                              >> 0x32U))));
    vlSelf->Queue17_BundleMap_1__DOT____Vcellinp__ram_ext__W0_data 
        = ((0x800U & ((IData)((vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram 
                               >> 4U)) << 0xbU)) | 
           (0x7ffU & (IData)((vlSymsp->TOP__ysyxSoCFull__DOT__asic__DOT__chipMaster__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram 
                              >> 0x32U))));
    vlSelf->__PVT__Queue17_BundleMap_8__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_8__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_8__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_9__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_9__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_9__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_10__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_10__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_10__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_11__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_11__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_11__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_12__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_12__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_12__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_13__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_13__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_13__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_1__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_1__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_1__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_2__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_2__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_2__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_3__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_3__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_3__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_4__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_4__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_4__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_5__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_5__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_5__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_6__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_6__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_6__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_7__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_8__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_9__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_10__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_11__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_12__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_13__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_1__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_2__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_3__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_4__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_5__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_6__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_7__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_7__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_7__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_7__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_7__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_8__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_8__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_9__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_9__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_10__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_10__DOT__full 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__ptr_match) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_11__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_11__DOT__full 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__ptr_match) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_12__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_12__DOT__full 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__ptr_match) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_13__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_13__DOT__full 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__ptr_match) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap__DOT__empty = 
        ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__maybe_full)) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap__DOT__full = ((IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__ptr_match) 
                                                   & (IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_1__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_1__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_2__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_2__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_3__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_3__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_4__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_4__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_5__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_5__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_6__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_6__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__maybe_full));
}

VL_ATTR_COLD void VysyxSoCFull_AXI4UserYanker_1___stl_sequent__TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank__0(VysyxSoCFull_AXI4UserYanker_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_AXI4UserYanker_1___stl_sequent__TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank__0\n"); );
    // Body
    vlSelf->Queue17_BundleMap_10__DOT____Vcellinp__ram_ext__W0_data 
        = ((0x800U & ((IData)((vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram 
                               >> 4U)) << 0xbU)) | 
           (0x7ffU & (IData)((vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram 
                              >> 0x32U))));
    vlSelf->Queue17_BundleMap_1__DOT____Vcellinp__ram_ext__W0_data 
        = ((0x800U & ((IData)((vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram 
                               >> 4U)) << 0xbU)) | 
           (0x7ffU & (IData)((vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram 
                              >> 0x32U))));
    vlSelf->__PVT__Queue17_BundleMap_7__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_7__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_7__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_8__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_8__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_8__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_9__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_9__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_9__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_10__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_10__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_10__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_11__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_11__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_11__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_12__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_12__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_12__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_13__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_13__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_13__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_1__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_1__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_1__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_2__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_2__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_2__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_3__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_3__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_3__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_4__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_4__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_4__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_5__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_5__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_5__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap_6__DOT___ram_ext_R0_data 
        = ((0x10U >= (IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__deq_ptr_value))
            ? vlSelf->__PVT__Queue17_BundleMap_6__DOT__ram_ext__DOT__Memory
           [vlSelf->__PVT__Queue17_BundleMap_6__DOT__deq_ptr_value]
            : 0U);
    vlSelf->__PVT__Queue17_BundleMap__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_1__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_2__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_3__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_4__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_5__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_6__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_7__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_8__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_9__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_10__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_11__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_12__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap_13__DOT__ptr_match 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__deq_ptr_value) 
           == (IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__enq_ptr_value));
    vlSelf->__PVT__Queue17_BundleMap__DOT__empty = 
        ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__maybe_full)) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap__DOT__full = ((IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__ptr_match) 
                                                   & (IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_1__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_1__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_2__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_2__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_3__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_3__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_4__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_4__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_5__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_5__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_6__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_6__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_7__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_7__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_8__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_8__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_9__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_9__DOT__full = 
        ((IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__ptr_match) 
         & (IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_10__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_10__DOT__full 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__ptr_match) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_11__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_11__DOT__full 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__ptr_match) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_12__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_12__DOT__full 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__ptr_match) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__maybe_full));
    vlSelf->__PVT__Queue17_BundleMap_13__DOT__empty 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__maybe_full)) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__ptr_match));
    vlSelf->__PVT__Queue17_BundleMap_13__DOT__full 
        = ((IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__ptr_match) 
           & (IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__maybe_full));
    vlSelf->__VdfgTmp_h6bd82316__0 = (1U & (((0x8000U 
                                              & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_8__DOT__full)) 
                                                 << 0xfU)) 
                                             | ((0x4000U 
                                                 & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_7__DOT__full)) 
                                                    << 0xeU)) 
                                                | ((0x2000U 
                                                    & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_6__DOT__full)) 
                                                       << 0xdU)) 
                                                   | ((0x1000U 
                                                       & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_5__DOT__full)) 
                                                          << 0xcU)) 
                                                      | ((0x800U 
                                                          & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_4__DOT__full)) 
                                                             << 0xbU)) 
                                                         | ((0x400U 
                                                             & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_3__DOT__full)) 
                                                                << 0xaU)) 
                                                            | ((0x200U 
                                                                & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_2__DOT__full)) 
                                                                   << 9U)) 
                                                               | ((0x100U 
                                                                   & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_1__DOT__full)) 
                                                                      << 8U)) 
                                                                  | ((0x80U 
                                                                      & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap__DOT__full)) 
                                                                         << 7U)) 
                                                                     | ((0x40U 
                                                                         & ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__full)) 
                                                                            << 6U)) 
                                                                        | ((0x20U 
                                                                            & ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__full)) 
                                                                               << 5U)) 
                                                                           | ((0x10U 
                                                                               & ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__full)) 
                                                                                << 4U)) 
                                                                              | ((8U 
                                                                                & ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__full)) 
                                                                                << 3U)) 
                                                                                | ((4U 
                                                                                & ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__full)) 
                                                                                << 2U)) 
                                                                                | ((2U 
                                                                                & ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__full)) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & (~ (IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__full)))))))))))))))))) 
                                            >> (0xfU 
                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram))));
    vlSelf->__VdfgTmp_h3deb4dd1__0 = (1U & (((0x8000U 
                                              & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_17__DOT__full)) 
                                                 << 0xfU)) 
                                             | ((0x4000U 
                                                 & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_16__DOT__full)) 
                                                    << 0xeU)) 
                                                | ((0x2000U 
                                                    & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_15__DOT__full)) 
                                                       << 0xdU)) 
                                                   | ((0x1000U 
                                                       & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_14__DOT__full)) 
                                                          << 0xcU)) 
                                                      | ((0x800U 
                                                          & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_13__DOT__full)) 
                                                             << 0xbU)) 
                                                         | ((0x400U 
                                                             & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_12__DOT__full)) 
                                                                << 0xaU)) 
                                                            | ((0x200U 
                                                                & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_11__DOT__full)) 
                                                                   << 9U)) 
                                                               | ((0x100U 
                                                                   & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_10__DOT__full)) 
                                                                      << 8U)) 
                                                                  | ((0x80U 
                                                                      & ((~ (IData)(vlSelf->__PVT__Queue1_BundleMap_9__DOT__full)) 
                                                                         << 7U)) 
                                                                     | ((0x40U 
                                                                         & ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__full)) 
                                                                            << 6U)) 
                                                                        | ((0x20U 
                                                                            & ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__full)) 
                                                                               << 5U)) 
                                                                           | ((0x10U 
                                                                               & ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__full)) 
                                                                                << 4U)) 
                                                                              | ((8U 
                                                                                & ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__full)) 
                                                                                << 3U)) 
                                                                                | ((4U 
                                                                                & ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__full)) 
                                                                                << 2U)) 
                                                                                | ((2U 
                                                                                & ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__full)) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & (~ (IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__full)))))))))))))))))) 
                                            >> (0xfU 
                                                & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram))));
}

VL_ATTR_COLD void VysyxSoCFull_AXI4UserYanker_1___stl_sequent__TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank__1(VysyxSoCFull_AXI4UserYanker_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_AXI4UserYanker_1___stl_sequent__TOP__ysyxSoCFull__DOT__fpga__DOT__axi4yank__1\n"); );
    // Body
    vlSelf->__PVT___GEN_4 = ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.auto_out_arvalid) 
                             & (~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__deq_q__DOT__full)));
    vlSelf->auto_out_arvalid = ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.auto_out_arvalid) 
                                & (IData)(vlSelf->__VdfgTmp_h6bd82316__0));
    vlSelf->__PVT___GEN_12 = ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.auto_out_awvalid) 
                              & (~ (IData)(vlSymsp->TOP.ysyxSoCFull__DOT__mem__DOT__axi4frag__DOT__deq_q_1__DOT__full)));
    vlSelf->auto_out_awvalid = ((IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.auto_out_awvalid) 
                                & (IData)(vlSelf->__VdfgTmp_h3deb4dd1__0));
    vlSelf->__PVT__Queue17_BundleMap__DOT__do_enq = 
        ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap__DOT__full)) 
         & ((IData)(vlSelf->__PVT___GEN_4) & (0U == 
                                              (0xfU 
                                               & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram)))));
    vlSelf->__PVT__Queue17_BundleMap_1__DOT__do_enq 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_1__DOT__full)) 
           & ((IData)(vlSelf->__PVT___GEN_4) & (1U 
                                                == 
                                                (0xfU 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram)))));
    vlSelf->__PVT__Queue17_BundleMap_2__DOT__do_enq 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_2__DOT__full)) 
           & ((IData)(vlSelf->__PVT___GEN_4) & (2U 
                                                == 
                                                (0xfU 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram)))));
    vlSelf->__PVT__Queue17_BundleMap_3__DOT__do_enq 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_3__DOT__full)) 
           & ((IData)(vlSelf->__PVT___GEN_4) & (3U 
                                                == 
                                                (0xfU 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram)))));
    vlSelf->__PVT__Queue17_BundleMap_4__DOT__do_enq 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_4__DOT__full)) 
           & ((IData)(vlSelf->__PVT___GEN_4) & (4U 
                                                == 
                                                (0xfU 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram)))));
    vlSelf->__PVT__Queue17_BundleMap_5__DOT__do_enq 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_5__DOT__full)) 
           & ((IData)(vlSelf->__PVT___GEN_4) & (5U 
                                                == 
                                                (0xfU 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram)))));
    vlSelf->__PVT__Queue17_BundleMap_6__DOT__do_enq 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_6__DOT__full)) 
           & ((IData)(vlSelf->__PVT___GEN_4) & (6U 
                                                == 
                                                (0xfU 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram)))));
    vlSelf->__PVT__Queue17_BundleMap_7__DOT__do_enq 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_7__DOT__full)) 
           & ((IData)(vlSelf->__PVT___GEN_12) & (0U 
                                                 == 
                                                 (0xfU 
                                                  & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram)))));
    vlSelf->__PVT__Queue17_BundleMap_8__DOT__do_enq 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_8__DOT__full)) 
           & ((IData)(vlSelf->__PVT___GEN_12) & (1U 
                                                 == 
                                                 (0xfU 
                                                  & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram)))));
    vlSelf->__PVT__Queue17_BundleMap_9__DOT__do_enq 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_9__DOT__full)) 
           & ((IData)(vlSelf->__PVT___GEN_12) & (2U 
                                                 == 
                                                 (0xfU 
                                                  & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram)))));
    vlSelf->__PVT__Queue17_BundleMap_10__DOT__do_enq 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_10__DOT__full)) 
           & ((IData)(vlSelf->__PVT___GEN_12) & (3U 
                                                 == 
                                                 (0xfU 
                                                  & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram)))));
    vlSelf->__PVT__Queue17_BundleMap_11__DOT__do_enq 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_11__DOT__full)) 
           & ((IData)(vlSelf->__PVT___GEN_12) & (4U 
                                                 == 
                                                 (0xfU 
                                                  & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram)))));
    vlSelf->__PVT__Queue17_BundleMap_12__DOT__do_enq 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_12__DOT__full)) 
           & ((IData)(vlSelf->__PVT___GEN_12) & (5U 
                                                 == 
                                                 (0xfU 
                                                  & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram)))));
    vlSelf->__PVT__Queue17_BundleMap_13__DOT__do_enq 
        = ((~ (IData)(vlSelf->__PVT__Queue17_BundleMap_13__DOT__full)) 
           & ((IData)(vlSelf->__PVT___GEN_12) & (6U 
                                                 == 
                                                 (0xfU 
                                                  & (IData)(vlSymsp->TOP__ysyxSoCFull__DOT__fpga__DOT__tl2axi4.__PVT__queue_arw_deq_q__DOT__ram)))));
}
