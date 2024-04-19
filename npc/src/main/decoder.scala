package Decoder

import chisel3._
import chisel3.util._

class Decoder(val width: Int) extends Module {
    val io = IO(new Bundle {
          val in = Input(UInt(width.W))
              val out = Output(Vec(1 << width, Bool()))
                })

      for (i <- 0 until (1 << width)) {
            io.out(i) := (io.in === i.U)
              }
}
