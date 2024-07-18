package RegFile
import chisel3._
import chisel3.util._

class RegFileIO extends Bundle {
  val rs1  = Input(UInt(5.W))
  val rs2  = Input(UInt(5.W))
  val rd   = Input(UInt(5.W))
  val WriteData = Input(UInt(32.W))
  val OutData1 = Output(UInt(32.W))
  val OutData2 = Output(UInt(32.W))
  val rdwen = Input(Bool())
}

class RegFile extends Module {
  val io = IO(new RegFileIO)
  val regOfVec = Reg(Vec(16, UInt(32.W))) // E extention 16 Register of 32-bit UInts

  // val initRegOfVec = RegInit(VecInit(Seq.fill(16)(0x11.U(32.W))))

  when(io.rdwen && io.rd(3,0) =/= 0.U){
    regOfVec(io.rd(3,0)) := io.WriteData
  }
  
  // val isX0 = io.rs1 === 0.U
  // io.OutData1 := Mux(isX0, 0.U(32.W), regOfVec(io.rs1(3,0)))
  // io.OutData2 := Mux(isX0, 0.U(32.W), regOfVec(io.rs2(3,0)))

  io.OutData1 := regOfVec(io.rs1(3,0))
  io.OutData2 := regOfVec(io.rs2(3,0))
}