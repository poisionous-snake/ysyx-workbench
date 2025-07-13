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

//   val stub = Module(new ysyx_23060217_DpicStub)
//   val ifu = Module(new ysyx_23060217_IFU)
//   val idu = Module(new ysyx_23060217_IDU)
//   val exu = Module(new ysyx_23060217_EXU)
//   val lsu = Module(new ysyx_23060217_LSU)
//   val wbu = Module(new ysyx_23060217_WBU)
//   val arb = Module(new ysyx_23060217_Arb)
//   // val xbar = Module(new ysyx_23060217_XBAR)
//   // val clint = Module(new ysyx_23060217_CLINT)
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

class ysyx_23060217 extends Module {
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

  val stub = Module(new ysyx_23060217_DpicStub)
  val ifu = Module(new ysyx_23060217_IFU)
  val idu = Module(new ysyx_23060217_IDU)
  val exu = Module(new ysyx_23060217_EXU)
  val lsu = Module(new ysyx_23060217_LSU)
  val wbu = Module(new ysyx_23060217_WBU)
  val arb = Module(new ysyx_23060217_Arb)

  arb.io.ifu <> ifu.io.axi
  arb.io.lsu <> lsu.io.axi
  arb.io.out <> io.master

  // val predictRight = exu.io.dnpc === exu.io.out.bits.pc + 4.U  
  // val redirect = exu.io.pcSel && !predictRight // TODO: flush pipeline 
  val redirect = exu.io.pcSel // FIXME
  // dnpc update and fence.i
  ifu.io.pcSel := redirect
  ifu.io.dnpc := exu.io.dnpc
  ifu.io.isFENCE_I := idu.io.isFENCE_I

  // reg write 
  idu.io.writeData := wbu.io.wb.wbRes
  idu.io.rd := wbu.io.wb.rd
  idu.io.rfWen := wbu.io.wb.regW

  idu.io.flush := redirect
  ifu.io.flush := redirect

  val rs1 = idu.io.out.bits.rs1
  val rs2 = idu.io.out.bits.rs2

  // exu conflict
  val conflict1Rs1 = conflictWithStage(rs1, 0.U, exu.io.out.bits.rd, exu.io.out.bits.regW) 
  val conflict1Rs2 = conflictWithStage(0.U, rs2, exu.io.out.bits.rd, exu.io.out.bits.regW) 
  val conflict1 = conflict1Rs1 || conflict1Rs2
  // lsu conflict
  val conflict2Rs1 = conflictWithStage(rs1, 0.U, lsu.io.out.bits.rd, lsu.io.out.bits.regW)
  val conflict2Rs2 = conflictWithStage(0.U, rs2, lsu.io.out.bits.rd, lsu.io.out.bits.regW)
  val conflict2 = conflict2Rs1 || conflict2Rs2
  // wbu conflict
  val conflict3Rs1 = conflictWithStage(rs1, 0.U, wbu.io.wb.rd, wbu.io.wb.regW)
  val conflict3Rs2 = conflictWithStage(0.U, rs2, wbu.io.wb.rd, wbu.io.wb.regW)
  val conflict3 = conflict3Rs1 || conflict3Rs2

  val needbypass1 = conflict1Rs1 || conflict2Rs1 || conflict3Rs1 
  val needbypass2 = conflict1Rs2 || conflict2Rs2 || conflict3Rs2
  // only need to tell idu rs1/rs2 and bypass data
  // priority: exu > lsu > wbu
  val bypassData1 = Mux(conflict1Rs1, exu.io.out.bits.aluRes, 
                    Mux(conflict2Rs1, lsu.io.out.bits.rdata, 
                    Mux(conflict3Rs1, wbu.io.wb.wbRes, 0.U)))
  val bypassData2 = Mux(conflict1Rs2, exu.io.out.bits.aluRes, 
                    Mux(conflict2Rs2, lsu.io.out.bits.rdata, 
                    Mux(conflict3Rs2, wbu.io.wb.wbRes, 0.U)))
  
  idu.io.needbypass1 := needbypass1
  idu.io.needbypass2 := needbypass2
  idu.io.bypassData1 := bypassData1
  idu.io.bypassData2 := bypassData2
  /*
   * 如果ID阶段未检测到RAW冒险, 则无需阻塞流水线, 这与上文的简单流水线一致
   * 如果ID阶段检测到了RAW冒险, 并且存在某个阶段满足转发条件, 则无需阻塞流水线, 同时将转发的数据作为**ID阶段的输出**
   * 如果ID阶段检测到了RAW冒险, 但不存在满足转发条件的阶段, 则需要阻塞流水线
   */
  // idu.io.isRAW := conflict1 || conflict2 || conflict3
  // exu conflict but no valid bypass data until lsu gets rdata
  idu.io.isRAW := conflict2 || (conflict1 && (exu.io.out.bits.needMem && ~exu.io.out.bits.memW))

  PipelineConnect(ifu.io.out, idu.io.in, idu.io.out.fire, redirect)
  PipelineConnect(idu.io.out, exu.io.in, exu.io.out.fire, false.B)
  PipelineConnect(exu.io.out, lsu.io.in, lsu.io.out.fire, false.B)
  PipelineConnect(lsu.io.out, wbu.io.in, true.B, false.B)
}
