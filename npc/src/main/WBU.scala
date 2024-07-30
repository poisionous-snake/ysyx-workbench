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
  })
  io.o_valid := false.B
  io.o_ready := false.B 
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
