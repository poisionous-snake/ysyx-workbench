package core

import chisel3._
import chisel3.util._

object PipelineConnect {
  def apply[T <: Data](
    left: DecoupledIO[T],
    right: DecoupledIO[T],
    rightOutFire: Bool,
  ) = {
    val s_idle :: s_in  :: Nil = Enum(2)
    val state = RegInit(s_idle)

    val reg = RegEnable(left.bits, left.valid && right.ready)
    state := MuxLookup(state, s_idle)(Seq(
      s_idle -> Mux(left.valid && right.ready, s_in, s_idle),
      s_in -> Mux(rightOutFire, s_idle, s_in)
    ))
    // right.bits := reg
    when(state === s_in) {
      right.bits := reg
    }.otherwise{
      //right.bits := 0.U.asTypeOf(right.bits)
      // when(right.bits.isInstanceOf[LSU2WBU].asBool) {
      //   right.bits.asInstanceOf[LSU2WBU].regW := false.B
      // }.elsewhen(right.bits.isInstanceOf[EXU2LSU].asBool) {
      //   right.bits.asInstanceOf[EXU2LSU].regW := false.B
      // }
      right.bits := reg
      right.bits match {
        case b: IDU2EXU => b.regW := false.B
        case b: EXU2LSU => b.regW := false.B
        //case b: LSU2WBU => b.regW := false.B
        case _ => // 如果不是 IDU2EXU 或 EXU2LSU，不做任何操作
      }
    }

    val valid = RegInit(false.B)
    when(rightOutFire) { valid := false.B } // already excepted, right.valid := false
    when(left.valid && right.ready) { valid := true.B } // in.fire
 
    left.ready := right.ready
    //right.bits := RegEnable(left.bits, left.valid && right.ready) // in.fire
    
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