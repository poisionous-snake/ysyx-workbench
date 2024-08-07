package WBU
import chisel3._
import chisel3.util._

import CSR._

class WBU extends Module {
  val io = IO(new Bundle {
    val isECALL = Input(Bool())
    val isMRET = Input(Bool())
    val i_CSR_src = Input(UInt(12.W))
    val i_CSR_op = Input(Bool())
    val i_CSR_WD = Input(UInt(32.W))
    val WB_Src = Input(UInt(2.W))
    val WB_ALU = Input(UInt(32.W))
    val WB_snpc = Input(UInt(32.W)) //
    val WB_ReadData = Input(UInt(32.W))
    val WB_o_Result = Output(UInt(32.W))
    val o_CSR_dnpc = Output(UInt(32.W))

    val i_valid = Input(Bool()) // from lsu
    val o_valid = Output(Bool()) // to ifu
    val i_ready = Input(Bool()) // from ifu
    val o_ready = Output(Bool()) // to lsu

    val tmp_difftest = Output(Bool())
  })
  io.tmp_difftest := false.B
  // io.tmp_difftest := false.B
  val ready = RegInit(io.o_ready)
  val valid = RegInit(io.i_valid)
  io.o_ready := ready
  io.o_valid := valid
  // val WB_Result = RegInit(0.U(32.W))
  // io.WB_o_Result := WB_Result
  // val csr = Module(new CSR)

  // csr.io.i_pc := io.WB_snpc
  // csr.io.isECALL := io.isECALL
  // csr.io.isMRET := io.isMRET
  // csr.io.CSR_rs := io.i_CSR_src
  // csr.io.i_WriteData := io.i_CSR_WD
  // csr.io.CSR_op := io.i_CSR_op
  // io.o_CSR_dnpc := csr.io.o_CSR_dnpc
  // val snpc = io.WB_snpc + 4.U
  // io.WB_o_Result := MuxLookup(io.WB_Src, "h5".U(32.W))(
  //   Seq(
  //     0.U -> io.WB_ALU,
  //     1.U -> snpc,
  //     2.U -> csr.io.o_RD,
  //     3.U -> io.WB_ReadData
  //   )
  // )

  ready := false.B
  valid := false.B
  val s_BeforeSK1 :: s_BetweenSK12 :: Nil = Enum(2)
  val m_state = RegInit(s_BeforeSK1)
  val next_state = WireDefault(m_state) // next state 声明的是wire类型
  m_state := MuxLookup(m_state, s_BeforeSK1)(
    List(
      s_BeforeSK1 -> Mux(io.i_valid & io.o_ready, s_BetweenSK12, s_BeforeSK1),
      s_BetweenSK12 -> Mux(io.o_valid & io.i_ready, s_BeforeSK1, s_BetweenSK12)
    )
  )
  when(m_state === s_BeforeSK1) {
    io.o_valid := false.B
    io.o_ready := true.B
    // when(io.i_valid & io.o_ready){
    // WB_Result := MuxLookup(io.WB_Src, 0.U(32.W))(
    //   Seq(
    //     0.U -> io.WB_ALU,
    //     1.U -> snpc,
    //     2.U -> csr.io.o_RD,
    //     3.U -> io.WB_ReadData
    //   )
    // )
    // }
    /* 将时序逻辑元件的写/读使能全部置为0 */
  }.elsewhen(m_state === s_BetweenSK12) {
    io.o_ready := false.B
    io.o_valid := true.B /* TODO */
    // WB_Result := MuxLookup(io.WB_Src, 0.U(32.W))(
    //   Seq(
    //     0.U -> io.WB_ALU,
    //     1.U -> snpc,
    //     2.U -> csr.io.o_RD,
    //     3.U -> io.WB_ReadData
    //   )
    // )
    // io.tmp_difftest := true.B
    /*
    先完成本模块需要的事务，完成之后将o_valid拉高 (reg)valid = 1
    同时使用寄存器储存本模块的输出(将寄存器的写使能置0(置1的条件是out.SK == 1))
     */
  }
  val csr = Module(new CSR)
  csr.io.i_pc := io.WB_snpc
  csr.io.isECALL := io.isECALL
  csr.io.isMRET := io.isMRET
  csr.io.CSR_rs := io.i_CSR_src
  csr.io.i_WriteData := io.i_CSR_WD
  csr.io.CSR_op := io.i_CSR_op
  io.o_CSR_dnpc := csr.io.o_CSR_dnpc
  val snpc = io.WB_snpc + 4.U
  io.WB_o_Result := MuxLookup(io.WB_Src, "h5".U(32.W))(
    Seq(
      0.U -> io.WB_ALU,
      1.U -> snpc,
      2.U -> csr.io.o_RD,
      3.U -> io.WB_ReadData
    )
  )
  /*
    00 -> alu
    01 -> snpc
    10 -> CSR
    11 -> readdata
   */
}
