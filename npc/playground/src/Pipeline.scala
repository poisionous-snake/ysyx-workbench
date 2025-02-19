package core

import chisel3._
import chisel3.util._

object PipelineConnect {
  def apply[T <: Data](
    left: DecoupledIO[T],
    right: DecoupledIO[T],
    rightOutFire: Bool,
    isFlush: Bool
  ) = {
    val valid = RegInit(false.B)
    when(rightOutFire) { valid := false.B } // already excepted, right.valid := false
    when(left.valid && right.ready) { valid := true.B } // in.fire
    when(isFlush) { valid := false.B }

    left.ready := right.ready
    right.bits := RegEnable(left.bits, left.valid && right.ready) // in.fire
    right.valid := valid // && !isFlush
  }
}

object conflictWithStage {
  def conflict(rs: UInt, rd: UInt) = (rs === rd && rd =/= 0.U)
  def apply[T <: Data](rs1: UInt, rs2: UInt, rd: UInt, regW: Bool) = {
    (conflict(rs1, rd) || conflict(rs2, rd)) && regW
  }
}