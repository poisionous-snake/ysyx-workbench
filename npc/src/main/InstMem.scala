// package InstMem

// import chisel3._
// import chisel3.util._
// import chisel3.util.experimental.loadMemoryFromFile

// class InstMem extends Module{
//     val io = IO(new Bundle{
//         val pc = Input(UInt(8.W))
//         val inst = Output(UInt(32.W))
//     })
//     // val M = Mem(1024/4, UInt(32.W))
//     // io.inst := M(io.pc)
//     val regOfVec = RegInit(VecInit(Seq.fill(1024/4)(0.U(32.W)))) // E extention 16 Register of 32-bit UInts

// //   val initRegOfVec = RegInit(VecInit(Seq.fill(16)(0.U(32.W))))
//     for(i <- 0 until 256){
//         regOfVec(i) := regOfVec(i) + 1.U
//     }
//   io.inst := regOfVec(io.pc)
// }
