package RegFile
import chisel3._
import chisel3.util._

class RegFileIO extends Bundle {
  val rs1    = Input(UInt(5.W))
  val rs2    = Input(UInt(5.W))
  val rd     = Input(UInt(5.W))
  val WriteData  = Input(UInt(32.W))
  val OutData1 = Output(UInt(32.W))
  val OutData2 = Output(UInt(32.W))
  val rdwen = Input(Bool())
}

class RegFile extends Module {
  val io = IO(new RegFileIO)
  val regOfVec = Reg(Vec(32, UInt(32.W))) //  32 Register of 32-bit UInts

  // Reg of Vec of 32-bit UInts initialized to zero
  // Note that Seq.fill constructs 4 32-bit UInt literals with the value 0
  // VecInit(...) then constructs a Wire of these literals
  //The Reg is then initialized to the value of the Wire (which gives it the same type)

  val initRegOfVec = RegInit(VecInit(Seq.fill(32)(0.U(32.W))))

  //regOfVe(io.rd1) := io.WriteData

  when(io.rdwen){
    regOfVec(io.rd) := io.WriteData
  }
  
  val isX0 = io.rs1 === 0.U
  io.OutData1 := Mux(isX0, 0.U(32.W), regOfVec(io.rs1))
  io.OutData2 := Mux(isX0, 0.U(32.W), regOfVec(io.rs2))
}