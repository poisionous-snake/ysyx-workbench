// package CLINT 
// import chisel3._
// import chisel3.util._

// import AXI.Signal

// class CLINT extends Module {
//   val io = IO(new Bundle{
//     val axi = Flipped(new Signal.AXI)
//     })
//   val s_idle :: s_read_data :: s_wait_data :: Nil = Enum(3)

//   val state = RegInit(s_idle) //读状态
//   val counter = RegInit(0.U(64.W))
//   state := MuxLookup(state, s_idle)(
//     List(
//       s_idle -> Mux(io.axi.arvalid & io.axi.arready, s_read_data, s_idle), //等待地址
//       s_read_data -> Mux(io.axi.rvalid & io.axi.rready, s_idle, s_read_data) //返回数据
//     )
//   )
//   counter := counter+ 1.U
  
//   io.axi.rdata := Mux(io.axi.araddr(2)===1.U,counter(63,32),counter(31,0))
//   io.axi.rresp := 0.U
//   io.axi.arready:= state === s_read_data
//   io.axi.rvalid  := true.B
//   io.axi.rlast := true.B 

//   //写通道 的 初始化
//   io.axi.awready := 0.U
//   io.axi.wready := 0.U
//   io.axi.bvalid := 0.U

//   io.axi.rid := 0.U
//   io.axi.bresp := 0.U
//   io.axi.bid := 0.U
// }