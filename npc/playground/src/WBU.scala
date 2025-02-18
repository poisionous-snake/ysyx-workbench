// package core
// import chisel3._
// import chisel3.util._

// class WBU extends Module {
//   val io = IO(new Bundle {
//     val isECALL = Input(Bool())
//     val isMRET = Input(Bool())
//     val i_CSR_src = Input(UInt(12.W))
//     val i_CSR_op = Input(Bool())
//     val i_CSR_WD = Input(UInt(32.W))
//     val WB_Src = Input(UInt(2.W))
//     val WB_ALU = Input(UInt(32.W))
//     val WB_snpc = Input(UInt(32.W)) //
//     val WB_ReadData = Input(UInt(32.W))
//     val WB_o_Result = Output(UInt(32.W))
//     val o_CSR_dnpc = Output(UInt(32.W))

//     val i_valid = Input(Bool()) // from lsu
//     val o_valid = Output(Bool()) // to ifu
//     val i_ready = Input(Bool()) // from ifu
//     val o_ready = Output(Bool()) // to lsu

//     val multi_rdwen = Output(Bool()) // for reg in IDU
//     // val multi_csr_wen = Output(Bool())
//   })
//   /*-----Multi-Cycle Processor-----*/
//   val WB_o_Result = RegInit(0.U(32.W))
//   // io.WB_o_Result := WB_o_Result
//   // io.multi_csr_wen := false.B
//   io.multi_rdwen := false.B
//   val ready = RegInit(io.o_ready)
//   val valid = RegInit(io.i_valid)
//   io.o_ready := ready
//   io.o_valid := valid
//   val multi_csr_wen = Wire(Bool())
//   ready := false.B
//   valid := false.B
//   val s_BeforeSK1 :: s_BetweenSK12 :: Nil = Enum(2)
//   val m_state = RegInit(s_BeforeSK1)
//   multi_csr_wen := false.B
//   when((io.i_valid & io.o_ready) | (io.o_valid & io.i_ready)) {
//     io.multi_rdwen := true.B
//     multi_csr_wen := true.B
//   }
//   m_state := MuxLookup(m_state, s_BeforeSK1)(
//     List(
//       s_BeforeSK1 -> Mux(io.i_valid & io.o_ready, s_BetweenSK12, s_BeforeSK1),
//       s_BetweenSK12 -> Mux(io.o_valid & io.i_ready, s_BeforeSK1, s_BetweenSK12)
//     )
//   )
//   when(m_state === s_BeforeSK1) {
//     io.o_valid := false.B
//     io.o_ready := true.B
//     /*
//     将时序逻辑元件的写/读使能全部置为0
//      */
//   }.elsewhen(m_state === s_BetweenSK12) {
//     io.o_ready := false.B
//     io.o_valid := true.B /* TODO */
//     // io.multi_rdwen := true.B
//     /*
//     先完成本模块需要的事务，完成之后将o_valid拉高 (reg)valid = 1
//     同时使用寄存器储存本模块的输出(将寄存器的写使能置0(置1的条件是out.SK == 1))
//      */
//   }
//   val csr = Module(new CSR)
//   csr.io.wen := multi_csr_wen
//   csr.io.i_pc := io.WB_snpc
//   csr.io.isECALL := io.isECALL
//   csr.io.isMRET := io.isMRET
//   csr.io.CSR_rs := io.i_CSR_src
//   csr.io.i_WriteData := io.i_CSR_WD
//   csr.io.CSR_op := io.i_CSR_op
//   io.o_CSR_dnpc := csr.io.o_CSR_dnpc
//   val snpc = io.WB_snpc + 4.U
//   /* 多周期处理器，问题在于只要WB_o_Result发生了变化，都会被写入寄存器堆 */
//   // when(io.i_valid & io.o_ready) {
//   io.WB_o_Result := MuxLookup(io.WB_Src, 0.U(32.W))(
//     Seq(
//       0.U -> io.WB_ALU,
//       1.U -> snpc,
//       2.U -> csr.io.o_RD,
//       3.U -> io.WB_ReadData
//     )
//   )
//   WB_o_Result := io.WB_o_Result
//   // }.otherwise {
//   //   io.WB_o_Result := WB_o_Result
//   // }
//   /*
//     00 -> alu
//     01 -> snpc
//     10 -> CSR
//     11 -> readdata from Mem
//    */
// }


package core
import chisel3._
import chisel3.util._

class WBU extends Module {
  val io = IO(new Bundle {
    val in = Flipped(Decoupled(new LSU2WBU))
    val out = Decoupled(new WBU2)
  })
  val s_idle :: s_fire :: Nil = Enum(2)
  val state = RegInit(s_idle)
  state := MuxLookup(state, s_idle)(
    List(
      s_idle -> Mux(io.in.fire, s_fire, s_idle),
      s_fire -> Mux(io.out.fire, s_idle, s_fire)
    )
  )

  val csr = Module(new CSR)
  csr.io.wen := true.B //TODO
  csr.io.pc := io.in.bits.pc
  csr.io.isECALL := io.in.bits.isECALL
  csr.io.isMRET := io.in.bits.isMRET
  csr.io.CSR_rs := io.in.bits.csr
  csr.io.i_WriteData := io.in.bits.data1
  csr.io.CSR_op := io.in.bits.csrOp
  val dnpcCSR = csr.io.o_CSR_dnpc

  /*
    00 -> alu
    01 -> snpc
    10 -> CSR
    11 -> readdata from Mem
   */
  val snpc = io.in.bits.pc + 4.U
  io.out.bits.wbRes := MuxLookup(io.in.bits.wbSrc, 0.U(32.W))(
    Seq(
      0.U -> io.in.bits.aluRes,
      1.U -> snpc, 
      2.U -> csr.io.rdata,
      3.U -> io.in.bits.rdata
    )
  )
  io.out.bits.dnpc :=
    MuxLookup(Cat(io.in.bits.isBranch, io.in.bits.isJump, io.in.bits.isECALL | io.in.bits.isMRET), 0.U)(
      Seq(
        "b100".U -> io.in.bits.pcTarget,
        "b010".U -> io.in.bits.aluRes,
        "b??1".U -> dnpcCSR,
        // "b011".U -> dnpcCSR,
        // "b101".U -> dnpcCSR,
        // "b111".U -> dnpcCSR
      )
    )

  io.out.bits.regW := io.in.bits.regW

  io.in.ready := state === s_idle // TODO
  io.out.valid := false.B
}
