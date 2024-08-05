// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_fst_c.h"
#include "VTop__Syms.h"


VL_ATTR_COLD void VTop___024root__trace_init_sub__TOP__0(VTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+99,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+100,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("Top ");
    tracep->declBit(c+99,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+100,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("dmem ");
    tracep->declBit(c+99,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+100,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1,"io_axi_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2,"io_axi_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+3,"io_axi_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+4,"io_axi_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+5,"io_axi_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+6,"io_axi_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+5,"io_axi_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+6,"io_axi_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+7,"io_axi_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+8,"io_axi_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+4,"rdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,"w_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+6,"io_axi_wready_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+7,"io_axi_bvalid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+10,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->pushNamePrefix("data_fetch ");
    tracep->declBus(c+3,"pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+11,"inst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("exu ");
    tracep->declBit(c+99,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+100,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+12,"io_Src1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+13,"io_Src2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+14,"io_i_rd1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+15,"io_i_rd2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+16,"io_i_ImmExt",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+17,"io_i_alu_op",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+18,"io_o_alu_result",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+19,"io_i_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+20,"io_o_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+21,"io_i_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+22,"io_o_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+23,"ready",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+24,"valid",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+18,"alu_result",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+25,"m_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+22,"io_o_ready_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+20,"io_o_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("alu ");
    tracep->declBus(c+26,"io_data1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+27,"io_data2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+17,"io_alu_op",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+28,"io_result",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+28,"casez_tmp",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declQuad(c+29,"newValue_7_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 62,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("idu ");
    tracep->declBit(c+99,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+100,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+31,"io_i_inst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+32,"io_i_WriteData",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+12,"io_out_ALUSrc1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+13,"io_out_ALUSrc2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+33,"io_out_MemW",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+34,"io_out_WB_Src",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+17,"io_out_ALUCtrl",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+35,"io_out_CSR_op",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+36,"io_out_CSR_mret",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+37,"io_out_CSR_ecall",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+38,"io_out_o_LSU_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+16,"io_o_ImmExt",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+14,"io_RD1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+15,"io_RD2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+39,"io_CSR_rs",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBit(c+40,"io_i_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+19,"io_o_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+22,"io_i_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+41,"io_o_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+42,"ready",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+43,"valid",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+14,"RD1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+15,"RD2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+44,"m_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+41,"io_o_ready_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+19,"io_o_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+45,"output_invInputs",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->pushNamePrefix("ebreak ");
    tracep->declBit(c+46,"isEbreak",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("extend ");
    tracep->declBus(c+47,"io_ImmSrc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+48,"io_Imm",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 24,0);
    tracep->declBus(c+16,"io_ImmExt",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("regs ");
    tracep->declBit(c+99,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+49,"io_rs1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+50,"io_rs2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+51,"io_rd",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+32,"io_WriteData",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+52,"io_OutData1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+53,"io_OutData2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+54,"io_rdwen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+55,"regOfVec_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+56,"regOfVec_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+57,"regOfVec_2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+58,"regOfVec_3",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+59,"regOfVec_4",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+60,"regOfVec_5",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+61,"regOfVec_6",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+62,"regOfVec_7",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+63,"regOfVec_8",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+64,"regOfVec_9",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+65,"regOfVec_10",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,"regOfVec_11",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+67,"regOfVec_12",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,"regOfVec_13",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+69,"regOfVec_14",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+70,"regOfVec_15",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+71,"casez_tmp",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+72,"casez_tmp_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("ifu ");
    tracep->declBit(c+99,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+100,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+31,"io_o_inst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+73,"io_axi_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+74,"io_axi_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+75,"io_i_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+40,"io_o_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+41,"io_i_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+76,"io_o_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+76,"ready",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+77,"valid",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+78,"m_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+73,"araddr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+31,"rdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+40,"io_o_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("imem ");
    tracep->declBit(c+99,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+100,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+101,"io_axi_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+79,"io_axi_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+73,"io_axi_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+74,"io_axi_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+101,"io_axi_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+80,"io_axi_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+101,"io_axi_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+80,"io_axi_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+81,"io_axi_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+101,"io_axi_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+74,"rdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+82,"w_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+80,"io_axi_wready_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+81,"io_axi_bvalid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+83,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->pushNamePrefix("data_fetch ");
    tracep->declBus(c+73,"pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+84,"inst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lsu ");
    tracep->declBit(c+99,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+100,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+18,"io_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+33,"io_i_MemW",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+38,"io_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1,"io_axi_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2,"io_axi_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+3,"io_axi_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+5,"io_axi_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+6,"io_axi_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+5,"io_axi_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+6,"io_axi_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+7,"io_axi_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+8,"io_axi_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+20,"io_i_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+85,"io_o_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+86,"io_i_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+21,"io_o_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+87,"ready",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+88,"valid",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+89,"m_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+21,"io_o_ready_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+85,"io_o_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+90,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+3,"araddr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+5,"io_axi_wvalid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+8,"io_axi_bready_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1,"io_axi_arvalid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("wbu ");
    tracep->declBit(c+99,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+100,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+37,"io_isECALL",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+36,"io_isMRET",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+39,"io_i_CSR_src",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBit(c+35,"io_i_CSR_op",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+14,"io_i_CSR_WD",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+34,"io_WB_Src",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+18,"io_WB_ALU",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+32,"io_WB_o_Result",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+85,"io_i_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+75,"io_o_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+76,"io_i_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+86,"io_o_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+91,"ready",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+92,"valid",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+93,"m_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+86,"io_o_ready_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+75,"io_o_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+32,"casez_tmp",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->pushNamePrefix("csr ");
    tracep->declBit(c+99,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+100,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+37,"io_isECALL",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+36,"io_isMRET",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+39,"io_CSR_rs",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBit(c+35,"io_CSR_op",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+14,"io_i_WriteData",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+94,"io_o_RD",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+95,"mstatus",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+96,"mcause",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+97,"mtvec",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+98,"mepc",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+94,"csr_choosen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->popNamePrefix(3);
}

VL_ATTR_COLD void VTop___024root__trace_init_top(VTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_init_top\n"); );
    // Body
    VTop___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void VTop___024root__trace_full_top_0(void* voidSelf, VerilatedFst::Buffer* bufp);
void VTop___024root__trace_chg_top_0(void* voidSelf, VerilatedFst::Buffer* bufp);
void VTop___024root__trace_cleanup(void* voidSelf, VerilatedFst* /*unused*/);

VL_ATTR_COLD void VTop___024root__trace_register(VTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&VTop___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&VTop___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&VTop___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VTop___024root__trace_full_sub_0(VTop___024root* vlSelf, VerilatedFst::Buffer* bufp);

VL_ATTR_COLD void VTop___024root__trace_full_top_0(void* voidSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_full_top_0\n"); );
    // Init
    VTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTop___024root*>(voidSelf);
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    VTop___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VTop___024root__trace_full_sub_0(VTop___024root* vlSelf, VerilatedFst::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelf->Top__DOT__lsu__DOT__io_axi_arvalid_0));
    bufp->fullBit(oldp+2,(((0U != (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
                           & (1U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))));
    bufp->fullIData(oldp+3,(vlSelf->Top__DOT__lsu__DOT__araddr),32);
    bufp->fullIData(oldp+4,(vlSelf->Top__DOT__dmem__DOT__rdata),32);
    bufp->fullBit(oldp+5,(vlSelf->Top__DOT__lsu__DOT__io_axi_wvalid_0));
    bufp->fullBit(oldp+6,(((0U != (IData)(vlSelf->Top__DOT__dmem__DOT__w_state)) 
                           & (1U == (IData)(vlSelf->Top__DOT__dmem__DOT__w_state)))));
    bufp->fullBit(oldp+7,(vlSelf->Top__DOT__dmem__DOT__io_axi_bvalid_0));
    bufp->fullBit(oldp+8,(vlSelf->Top__DOT__lsu__DOT__io_axi_bready_0));
    bufp->fullCData(oldp+9,(vlSelf->Top__DOT__dmem__DOT__w_state),4);
    bufp->fullCData(oldp+10,(vlSelf->Top__DOT__dmem__DOT__state),4);
    bufp->fullIData(oldp+11,(vlSelf->Top__DOT__dmem__DOT___data_fetch_inst),32);
    bufp->fullBit(oldp+12,((1U & ((IData)((0x17U == 
                                           (0x7fU & vlSelf->Top__DOT__ifu__DOT__rdata))) 
                                  | (0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21))))));
    bufp->fullBit(oldp+13,(((0xffffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
                            | ((0x3fffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
                               | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15)) 
                                  | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44)) 
                                     | (IData)(((0x33U 
                                                 == 
                                                 (0x3fU 
                                                  & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0)))))))));
    bufp->fullIData(oldp+14,(vlSelf->Top__DOT__idu__DOT__RD1),32);
    bufp->fullIData(oldp+15,(vlSelf->Top__DOT__idu__DOT__RD2),32);
    bufp->fullIData(oldp+16,(vlSelf->Top__DOT___idu_io_o_ImmExt),32);
    bufp->fullCData(oldp+17,(vlSelf->Top__DOT___idu_io_out_ALUCtrl),4);
    bufp->fullIData(oldp+18,(vlSelf->Top__DOT__exu__DOT__alu_result),32);
    bufp->fullBit(oldp+19,(vlSelf->Top__DOT___idu_io_o_valid));
    bufp->fullBit(oldp+20,(vlSelf->Top__DOT__exu__DOT__io_o_valid_0));
    bufp->fullBit(oldp+21,(vlSelf->Top__DOT__lsu__DOT__io_o_ready_0));
    bufp->fullBit(oldp+22,(vlSelf->Top__DOT__exu__DOT__io_o_ready_0));
    bufp->fullBit(oldp+23,(vlSelf->Top__DOT__exu__DOT__ready));
    bufp->fullBit(oldp+24,(vlSelf->Top__DOT__exu__DOT__valid));
    bufp->fullBit(oldp+25,(vlSelf->Top__DOT__exu__DOT__m_state));
    bufp->fullIData(oldp+26,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1),32);
    bufp->fullIData(oldp+27,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2),32);
    bufp->fullIData(oldp+28,(((8U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                               ? ((4U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                   ? 1U : ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                            ? 1U : 
                                           ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                             ? ((0x1fU 
                                                 >= 
                                                 (0x1fU 
                                                  & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                                 ? 
                                                VL_SHIFTRS_III(32,32,32, vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1, 
                                                               (0x1fU 
                                                                & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                                 : 
                                                (- 
                                                 (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                  >> 0x1fU)))
                                             : ((0x1fU 
                                                 >= 
                                                 (0x1fU 
                                                  & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                                 ? 
                                                (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                                 >> 
                                                 (0x1fU 
                                                  & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                                 : 0U))))
                               : ((4U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                   ? ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                       ? ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                           ? (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                              << (0x1fU 
                                                  & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                           : (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                              ^ vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                       : ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                           ? (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                              | vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)
                                           : (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                              & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)))
                                   : ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                       ? ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_ALUCtrl))
                                           ? (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                              < vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)
                                           : VL_LTS_III(32, vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1, vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2))
                                       : (vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1 
                                          + (((- (IData)((IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT____VdfgTmp_h97f4c63b__0))) 
                                              ^ vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2) 
                                             + (IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT____VdfgTmp_h97f4c63b__0))))))),32);
    bufp->fullQData(oldp+29,((0x7fffffffffffffffULL 
                              & ((QData)((IData)(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1)) 
                                 << (0x1fU & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)))),63);
    bufp->fullIData(oldp+31,(vlSelf->Top__DOT__ifu__DOT__rdata),32);
    bufp->fullIData(oldp+32,(vlSelf->Top__DOT__wbu__DOT__casez_tmp),32);
    bufp->fullBit(oldp+33,((0U != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))));
    bufp->fullCData(oldp+34,(vlSelf->Top__DOT___idu_io_out_WB_Src),2);
    bufp->fullBit(oldp+35,((0x3ffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33))));
    bufp->fullBit(oldp+36,((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58)));
    bufp->fullBit(oldp+37,((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24)));
    bufp->fullBit(oldp+38,(((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                            | (IData)(((3U == (0x1fU 
                                               & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                       & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0) 
                                          | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3d5139f8__0)))))));
    bufp->fullSData(oldp+39,(vlSelf->Top__DOT___idu_io_CSR_rs),12);
    bufp->fullBit(oldp+40,(vlSelf->Top__DOT__ifu__DOT__io_o_valid_0));
    bufp->fullBit(oldp+41,(vlSelf->Top__DOT___idu_io_o_ready));
    bufp->fullBit(oldp+42,(vlSelf->Top__DOT__idu__DOT__ready));
    bufp->fullBit(oldp+43,(vlSelf->Top__DOT__idu__DOT__valid));
    bufp->fullBit(oldp+44,(vlSelf->Top__DOT__idu__DOT__m_state));
    bufp->fullIData(oldp+45,((0x3fffffffU & (~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                >> 2U)))),30);
    bufp->fullBit(oldp+46,(vlSelf->Top__DOT__idu__DOT____Vcellinp__ebreak__isEbreak));
    bufp->fullCData(oldp+47,((((IData)((0x3fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7))) 
                               << 4U) | (((IData)((0x7fU 
                                                   == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21))) 
                                          << 3U) | 
                                         ((((0xffU 
                                             == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15)) 
                                            | (0xffU 
                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44))) 
                                           << 2U) | 
                                          (((IData)(
                                                    (0U 
                                                     != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))) 
                                            << 1U) 
                                           | (IData)(vlSelf->__VdfgTmp_he69d2776__0)))))),5);
    bufp->fullIData(oldp+48,((vlSelf->Top__DOT__ifu__DOT__rdata 
                              >> 7U)),25);
    bufp->fullCData(oldp+49,(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1),5);
    bufp->fullCData(oldp+50,(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2),5);
    bufp->fullCData(oldp+51,((0x1fU & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                       >> 7U))),5);
    bufp->fullIData(oldp+52,(((0U == ((0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14))
                                       ? 0U : (0xfU 
                                               & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 0xfU))))
                               ? 0U : ((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                        ? ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                            ? ((2U 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                                : (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                            : ((2U 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                                : (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                                        : ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                            ? ((2U 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                                : (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                            : ((2U 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                                : (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0)))))),32);
    bufp->fullIData(oldp+53,(((0U == ((0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14))
                                       ? 0U : (0xfU 
                                               & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 0x14U))))
                               ? 0U : ((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                        ? ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                            ? ((2U 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                                : (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                            : ((2U 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                                : (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                                        : ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                            ? ((2U 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                                : (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                            : ((2U 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                                : (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0)))))),32);
    bufp->fullBit(oldp+54,(((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                            | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_1)) 
                               | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_3)) 
                                  | ((0x3fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7)) 
                                     | ((0xffffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
                                        | ((0x3fffU 
                                            == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
                                           | ((0x3ffU 
                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20)) 
                                              | ((0x7fU 
                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21)) 
                                                 | ((0xffffffffU 
                                                     == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24) 
                                                    | ((IData)(
                                                               ((0x13U 
                                                                 == 
                                                                 (0x1fU 
                                                                  & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0))) 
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
    bufp->fullIData(oldp+55,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0),32);
    bufp->fullIData(oldp+56,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1),32);
    bufp->fullIData(oldp+57,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2),32);
    bufp->fullIData(oldp+58,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3),32);
    bufp->fullIData(oldp+59,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4),32);
    bufp->fullIData(oldp+60,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5),32);
    bufp->fullIData(oldp+61,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6),32);
    bufp->fullIData(oldp+62,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7),32);
    bufp->fullIData(oldp+63,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8),32);
    bufp->fullIData(oldp+64,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9),32);
    bufp->fullIData(oldp+65,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10),32);
    bufp->fullIData(oldp+66,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11),32);
    bufp->fullIData(oldp+67,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12),32);
    bufp->fullIData(oldp+68,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13),32);
    bufp->fullIData(oldp+69,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14),32);
    bufp->fullIData(oldp+70,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15),32);
    bufp->fullIData(oldp+71,(((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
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
    bufp->fullIData(oldp+72,(((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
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
    bufp->fullIData(oldp+73,(vlSelf->Top__DOT__ifu__DOT__araddr),32);
    bufp->fullIData(oldp+74,(vlSelf->Top__DOT__imem__DOT__rdata),32);
    bufp->fullBit(oldp+75,(vlSelf->Top__DOT__wbu__DOT__io_o_valid_0));
    bufp->fullBit(oldp+76,(vlSelf->Top__DOT__ifu__DOT__ready));
    bufp->fullBit(oldp+77,(vlSelf->Top__DOT__ifu__DOT__valid));
    bufp->fullCData(oldp+78,(vlSelf->Top__DOT__ifu__DOT__m_state),2);
    bufp->fullBit(oldp+79,(((0U != (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
                            & (1U == (IData)(vlSelf->Top__DOT__imem__DOT__state)))));
    bufp->fullBit(oldp+80,(((0U != (IData)(vlSelf->Top__DOT__imem__DOT__w_state)) 
                            & (1U == (IData)(vlSelf->Top__DOT__imem__DOT__w_state)))));
    bufp->fullBit(oldp+81,(((~ ((0U == (IData)(vlSelf->Top__DOT__imem__DOT__w_state)) 
                                | (1U == (IData)(vlSelf->Top__DOT__imem__DOT__w_state)))) 
                            & (3U == (IData)(vlSelf->Top__DOT__imem__DOT__w_state)))));
    bufp->fullCData(oldp+82,(vlSelf->Top__DOT__imem__DOT__w_state),4);
    bufp->fullCData(oldp+83,(vlSelf->Top__DOT__imem__DOT__state),4);
    bufp->fullIData(oldp+84,(vlSelf->Top__DOT__imem__DOT___data_fetch_inst),32);
    bufp->fullBit(oldp+85,(vlSelf->Top__DOT__lsu__DOT__io_o_valid_0));
    bufp->fullBit(oldp+86,(vlSelf->Top__DOT__wbu__DOT__io_o_ready_0));
    bufp->fullBit(oldp+87,(vlSelf->Top__DOT__lsu__DOT__ready));
    bufp->fullBit(oldp+88,(vlSelf->Top__DOT__lsu__DOT__valid));
    bufp->fullBit(oldp+89,(vlSelf->Top__DOT__lsu__DOT__m_state));
    bufp->fullCData(oldp+90,(vlSelf->Top__DOT__lsu__DOT__state),4);
    bufp->fullBit(oldp+91,(vlSelf->Top__DOT__wbu__DOT__ready));
    bufp->fullBit(oldp+92,(vlSelf->Top__DOT__wbu__DOT__valid));
    bufp->fullBit(oldp+93,(vlSelf->Top__DOT__wbu__DOT__m_state));
    bufp->fullIData(oldp+94,(vlSelf->Top__DOT__wbu__DOT___csr_io_o_RD),32);
    bufp->fullIData(oldp+95,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus),32);
    bufp->fullIData(oldp+96,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause),32);
    bufp->fullIData(oldp+97,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec),32);
    bufp->fullIData(oldp+98,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc),32);
    bufp->fullBit(oldp+99,(vlSelf->clock));
    bufp->fullBit(oldp+100,(vlSelf->reset));
    bufp->fullBit(oldp+101,(0U));
}
