package core

import chisel3._
import chisel3.util._

class Stage extends Module {
  val rd = Output(UInt(5.W))
}
object PipelineConnect {
  def apply[T <: Data](
    left: DecoupledIO[T],
    right: DecoupledIO[T],
    rightOutFire: Bool,
    isFlush: Bool
  ) = {
    val valid = RegInit(false.B)
    when(rightOutFire) { valid := false.B } // already excepted, this.valid := false
    when(left.valid && right.ready) { valid := true.B } // in.fire
    when(isFlush) { valid := false.B }

    left.ready := right.ready
    right.bits := RegEnable(left.bits, left.valid && right.ready) // in.fire
    right.valid := valid // && !isFlush
  }
}

object conflictWithStage {
  def conflict(rs: UInt, rd: UInt) = (rs === rd)
  def apply[T <: Stage](rs1: UInt, rs2: UInt, stage: T) = {
    conflict(rs1, stage.rd) || conflict(rs2, stage.rd)
  }
}
// def pipelineConnect[T <: Data, T2 <: Data](prevOut: DecoupledIO[T],
//   thisIn: DecoupledIO[T], thisOut: DecoupledIO[T2]) = {
//     prevOut.ready := thisIn.ready
//     thisIn.bits := RegEnable(prevOut.bits, prevOut.valid && thisIn.ready)
//     thisIn.valid := ???
//   }

// object RAWDetection {
//   def apply[T <: ]
// }
// class A extends Bundle{
// def conflict(rs: UInt, rd: UInt) = (rs === rd)
// def conflictWithStage[T <: Stage](rs1: UInt, rs2: UInt, stage: T) = {
//   conflict(rs1, stage.rd) || conflict(rs2, stage.rd)
// }
// val isRAW = conflictWithStage(IDU.rs1, IDU.rs2, EXU) ||
//             conflictWithStage(IDU.rs1, IDU.rs2, LSU) ||
//             conflictWithStage(IDU.rs1, IDU.rs2, WBU)
// }