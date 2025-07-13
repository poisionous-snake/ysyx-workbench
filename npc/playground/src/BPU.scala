package core

import chisel3._
import chisel3.util._

/* 
              tag     target
           +-------+----------+   Branch Target Buffer
+----+     +-------+----------+
| PC |---> +-------+----------+
+-+--+     +-------+----------+
  |        +-------+----------+
  |            |         | branch               predicted
  |            v         | target +-----------+  next PC  +-----+
  |          +----+      +------->|  branch   |---------->| IFU |
  +--------->| == |-------------->| predictor |           +-----+
             +----+    is branch  +-----------+
 */
class ysyx_23060217_BPU extends Module {
    val io = IO(new Bundle{
        val pc = Input(UInt(32.W))
        val pnpc = Output(UInt(32.W))
        // btb update signals

        
    })
    // static branch prediction: BTFN(Backward Taken, Forward Not-taken)
    // btb(branch target buffer): a full-associative cache
}
