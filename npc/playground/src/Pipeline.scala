package core

import chisel3._
import chisel3.util._

object PipelineConnect {
  def apply[T <: Data](
    left: DecoupledIO[T],
    right: DecoupledIO[T],
    rightOutFire: Bool,
  ) = {
    val valid = RegInit(false.B)
    when(rightOutFire) { 
      valid := false.B 
      // right.bits.regW := 0.U
    } // already excepted, right.valid := false
    when(left.valid && right.ready) { valid := true.B } // in.fire
    // when(isFlush) { valid := false.B }

    left.ready := right.ready
    right.bits := RegEnable(left.bits, left.valid && right.ready) // in.fire
    
    right.valid := valid
  }
  // def apply[T <: Data, T2 <: Data](
  //   prevOut: DecoupledIO[T], // left 
  //   thisIn: DecoupledIO[T], // right
  //   thisOut: DecoupledIO[T2]
  // ) = {
  //   val valid = RegInit(false.B)
  //   when(thisIn.out.fire) { valid := false.B }
  //   when(prevOut.valid && thisIn.ready) { valid := true.B } // in.fire
  //   prevOut.ready := thisIn.ready
  //   thisIn.bits := RegEnable(prevOut.bits, prevOut.valid && thisIn.ready)
  //   when(thisOut.out.fire) { thisIn.out.bits.regW := false.B } // TODO
  //   thisIn.valid := valid
  // }
}

object conflictWithStage {
  def conflict(rs: UInt, rd: UInt) = (rs === rd && rd =/= 0.U)
  def apply[T <: Data](rs1: UInt, rs2: UInt, rd: UInt, regW: Bool) = {
    (conflict(rs1, rd) || conflict(rs2, rd)) && regW
  }
}