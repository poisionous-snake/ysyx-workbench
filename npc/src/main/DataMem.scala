// package DataMem

// import chisel3._
// import chisel3.util._

// class DataMem extends Module{
//     val io = IO(new Bundle{
//         val valid = Input(Bool())
//         val addr = Input(UInt(8.W))
//         val wdata = Input(UInt(32.W))
//         // val wmask = Input(UInt(8.W))
//         val rdata = Output(UInt(32.W))
//         val wen = Input(Bool())
//     })
//     val M = Mem(1024/4 , UInt(32.W))
//     when(io.valid){
//         io.rdata := M(io.addr)
//         when(io.wen){
//             M(io.addr) := io.wdata
//         }
//     }.otherwise{
//         io.rdata := 0.U
//     }

// }
