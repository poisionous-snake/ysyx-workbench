package core
import chisel3._
import chisel3.util._
class ExtendIO extends Bundle {
  val ImmSrc = Input(UInt(5.W))
  val Imm = Input(UInt(25.W))
  val ImmExt = Output(UInt(32.W)) // one-hot encoding
}

class ysyx_23060217_Extend extends Module {
  val io = IO(new ExtendIO)
  // R-type doesn't have imm, so we only need five bits to encode in one-hot
  // U J B S I
  // offset 7
  io.ImmExt := (Cat(Fill(20, io.Imm(24)), io.Imm(24, 13)) & Fill(
    32,
    io.ImmSrc(0)
  )) |
    (Cat(Fill(20, io.Imm(24)), io.Imm(24, 18), io.Imm(4, 0)) & Fill(
      32,
      io.ImmSrc(1)
    )) |
    (Cat(
      Fill(20, io.Imm(24)),
      io.Imm(0),
      io.Imm(23, 18),
      io.Imm(4, 1),
      0.U(1.W)
    ) & Fill(32, io.ImmSrc(2))) |
    (Cat(
      Fill(12, io.Imm(24)),
      io.Imm(12, 5),
      io.Imm(13),
      io.Imm(23, 14),
      0.U(1.W)
    ) & Fill(32, io.ImmSrc(3))) |
    (Cat(io.Imm(24, 5), Fill(12, "b0".U)) & Fill(32, io.ImmSrc(4)))
}
