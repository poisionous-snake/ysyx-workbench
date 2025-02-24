// package core
// import chisel3._
// import chisel3.util._

// class Top extends Module {
//   val io = IO(new Bundle {
//     val interrupt = Input(Bool())
//     val master = new AXI
//     val slave = Flipped(new AXI)
//   })
//   io.slave.awready := false.B
//   io.slave.wready := false.B
//   io.slave.bvalid := false.B
//   io.slave.bresp := 0.U(2.W)
//   io.slave.bid := 0.U(4.W)
//   io.slave.arready := false.B
//   io.slave.rvalid := false.B
//   io.slave.rresp := 0.U(2.W)
//   io.slave.rdata := 0.U(32.W)
//   io.slave.rlast := true.B
//   io.slave.rid := 0.U(4.W)

//   val stub = Module(new DpicStub)
//   val ifu = Module(new IFU)
//   val idu = Module(new IDU)
//   val exu = Module(new EXU)
//   val lsu = Module(new LSU)
//   val wbu = Module(new WBU)
//   val arb = Module(new Arb)
//   // val xbar = Module(new XBAR)
//   // val clint = Module(new CLINT)
//   /* SoC */
//   arb.io.ifu <> ifu.io.axi
//   arb.io.lsu <> lsu.io.axi

//   // arb.io.out <> xbar.io.in

//   // xbar.io.out1 <> io.master
//   // xbar.io.out2 <> clint.io.axi

//   // no xbar and clint
//   arb.io.out <> io.master

//   /* Multi-Cycle Processor */
//   idu.io.multi_rdwen <> wbu.io.multi_rdwen

//   /* ifu - idu - exu - lsu - wbu */
//   ifu.io.PCSrc_B <> exu.io.o_Branch // Branch 有条件跳转
//   ifu.io.PCSrc_J <> idu.io.out.pc_sel // Jal Jalr 无条件跳转
//   ifu.io.dnpc_B <> exu.io.o_pc_taregt
//   ifu.io.dnpc_J <> exu.io.o_alu_result

//   idu.io.out.ALUSrc1 <> exu.io.Src1
//   idu.io.out.ALUSrc2 <> exu.io.Src2

//   idu.io.out.br_type <> exu.io.i_br_type
//   idu.io.out.WB_Src <> wbu.io.WB_Src
//   idu.io.out.ALUCtrl <> exu.io.i_alu_op
//   idu.io.o_ImmExt <> exu.io.i_ImmExt

//   idu.io.out.Ld_T <> lsu.io.LD_t
//   idu.io.out.St_T <> lsu.io.St_T

//   idu.io.RD1 <> exu.io.i_rd1
//   idu.io.RD2 <> exu.io.i_rd2
//   idu.io.i_inst <> ifu.io.o_inst
//   idu.io.i_WriteData <> wbu.io.WB_o_Result
//   idu.io.RD2 <> lsu.io.i_data
//   exu.io.i_pc <> ifu.io.out
//   exu.io.o_alu_result <> wbu.io.WB_ALU
//   idu.io.out.WB_Src <> wbu.io.WB_Src
//   lsu.io.addr <> exu.io.o_alu_result
//   lsu.io.o_rdata <> wbu.io.WB_ReadData
//   ifu.io.out <> wbu.io.WB_snpc // need to be added by 4

//   idu.io.out.MemW <> lsu.io.i_MemW

//   idu.io.CSR_rs <> wbu.io.i_CSR_src
//   idu.io.out.CSR_op <> wbu.io.i_CSR_op
//   wbu.io.i_CSR_WD <> idu.io.RD1

//   idu.io.out.CSR_ecall <> wbu.io.isECALL
//   idu.io.out.CSR_mret <> wbu.io.isMRET
//   idu.io.out.CSR_ecall <> ifu.io.isECALL
//   idu.io.isFENCE_I <> ifu.io.isFENCE_I
//   idu.io.out.CSR_mret <> ifu.io.isMRET
//   idu.io.out.o_LSU_valid <> lsu.io.valid
//   ifu.io.dnpc_CSR <> wbu.io.o_CSR_dnpc

//   /* 模块间通信 */
//   ifu.io.o_valid <> idu.io.i_valid
//   ifu.io.i_ready <> idu.io.o_ready

//   ifu.io.o_ready <> wbu.io.i_ready
//   ifu.io.i_valid <> wbu.io.o_valid

//   idu.io.o_valid <> exu.io.i_valid
//   idu.io.i_ready <> exu.io.o_ready

//   exu.io.o_valid <> lsu.io.i_valid
//   exu.io.i_ready <> lsu.io.o_ready

//   lsu.io.o_valid <> wbu.io.i_valid
//   lsu.io.i_ready <> wbu.io.o_ready

// }

package core

import chisel3._
import chisel3.util._

class Top extends Module {
  val io = IO(new Bundle {
    val interrupt = Input(Bool())
    val master = new AXI
    val slave = Flipped(new AXI)
  })
  io.slave.awready := false.B
  io.slave.wready := false.B
  io.slave.bvalid := false.B
  io.slave.bresp := 0.U(2.W)
  io.slave.bid := 0.U(4.W)
  io.slave.arready := false.B
  io.slave.rvalid := false.B
  io.slave.rresp := 0.U(2.W)
  io.slave.rdata := 0.U(32.W)
  io.slave.rlast := true.B
  io.slave.rid := 0.U(4.W)

  val stub = Module(new DpicStub)
  val ifu = Module(new IFU)
  val idu = Module(new IDU)
  val exu = Module(new EXU)
  val lsu = Module(new LSU)
  val wbu = Module(new WBU)
  val arb = Module(new Arb)

  arb.io.ifu <> ifu.io.axi
  arb.io.lsu <> lsu.io.axi
  arb.io.out <> io.master
  val redirect = exu.io.pcSel 
  ifu.io.pcSel := redirect
  ifu.io.dnpc := exu.io.dnpc
  ifu.io.isFENCE_I := idu.io.isFENCE_I

  idu.io.writeData := wbu.io.wb.wbRes
  idu.io.rd := wbu.io.wb.rd
  idu.io.rfWen := wbu.io.wb.regW

  idu.io.flush := redirect
  ifu.io.flush := redirect

  val rs1 = idu.io.out.bits.rs1
  val rs2 = idu.io.out.bits.rs2

  // val scoreboard = RegInit(VecInit(Seq.fill(32)(0.U(2.W))))
  // val isRAW = Wire(Bool())
  // val valid = RegNext(ifu.io.out.fire)
  // dontTouch(isRAW)
  // isRAW := scoreboard(rs1).orR || scoreboard(rs2).orR
  // when(idu.io.out.bits.regW && valid) {
  //   // scoreboard(idu.io.out.bits.rd) := true.B
  //   scoreboard(idu.io.out.bits.rd) := scoreboard(idu.io.out.bits.rd) + 1.U
  // }
  // when(wbu.io.wb.regW) { 
  //   // scoreboard(wbu.io.wb.rd) := false.B 
  //   scoreboard(wbu.io.wb.rd) := scoreboard(wbu.io.wb.rd) - 1.U
  // }
  // idu.io.isRAW := isRAW

  val valid = RegNext(ifu.io.out.fire)
  // val isRAW = (conflictWithStage(rs1, rs2, exu.io.out.bits.rd, exu.io.out.bits.regW && exu.io.out.valid) ||
  //              conflictWithStage(rs1, rs2, lsu.io.out.bits.rd, lsu.io.out.bits.regW && lsu.io.out.valid) ||
  //              conflictWithStage(rs1, rs2, wbu.io.wb.rd, wbu.io.wb.regW)) // && valid
  val conflict1 = conflictWithStage(rs1, rs2, exu.io.out.bits.rd, exu.io.out.bits.regW)
  val conflict2 = conflictWithStage(rs1, rs2, lsu.io.out.bits.rd, lsu.io.out.bits.regW)
  val conflict3 = conflictWithStage(rs1, rs2, wbu.io.wb.rd, wbu.io.wb.regW)
  dontTouch(conflict1)
  dontTouch(conflict2)
  dontTouch(conflict3)
  val isRAW = conflict1 || conflict2 || conflict3
  dontTouch(isRAW)
  idu.io.isRAW := isRAW

  // when(io.lsu.out.fire){

  // }
  // when(io.exu.io.out.fire) {

  // }

  PipelineConnect(ifu.io.out, idu.io.in, idu.io.out.fire)
  PipelineConnect(idu.io.out, exu.io.in, exu.io.out.fire)
  PipelineConnect(exu.io.out, lsu.io.in, lsu.io.out.fire)
  PipelineConnect(lsu.io.out, wbu.io.in, true.B)

  // val reg1 = RegInit(false.B)
  // val reg2 = RegInit(false.B)
  // when(exu.io.out.fire) {
  //   reg1 = false.B
  // }
  // when(exu.io.in.valid)
  // when(lsu.io.out.fire){
  //   //isRAW := false.B
  //   lsu.io.out.bits.regW := false.B
  // }
  // when(exu.io.out.fire) {
  //   exu.io.out.bits.regW := false.B
  // }

  // PipelineConnect(ifu.io.out, idu.io.in, idu.io.out)
  // PipelineConnect(idu.io.out, exu.io.in, exu.io.out)
  // PipelineConnect(exu.io.out, lsu.io.in, lsu.io.out)
  // PipelineConnect(lsu.io.out, wbu.io.in, true.B, false.B )

}
