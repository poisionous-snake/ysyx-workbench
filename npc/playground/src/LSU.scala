// package core //load store unit
// import chisel3._
// import chisel3.util._

// class LSU extends Module {
//   val io = IO(new Bundle {
//     val LD_t = Input(UInt(3.W)) // 用来给读出的数据作立即数扩展
//     val St_T = Input(UInt(2.W)) // wmask
//     val addr = Input(UInt(32.W)) // 读/写地址
//     val i_data = Input(UInt(32.W)) // 写数据
//     val i_MemW = Input(Bool()) // 写使能 only Store
//     val o_rdata = Output(UInt(32.W))
//     val valid = Input(Bool()) // both Load  & store from IDU
//     val axi = new AXI
//     val i_valid = Input(Bool()) // from exu
//     val o_valid = Output(Bool()) // to wbu
//     val i_ready = Input(Bool()) // from wbu
//     val o_ready = Output(Bool()) // to exu
//   })

//   /*-----wmask-----*/
//   val wmask = Wire(UInt(8.W))
//   wmask := MuxLookup(io.St_T, "h0".U)(
//     Seq(
//       0.U -> 0x0f.U(8.W), // 0000 1111
//       1.U -> 0x03.U(8.W), // 0000 0011
//       2.U -> 0x01.U(8.W) // 0000 0001
//     )
//   )
//   /* Full AXI4 initialization */
//   io.axi.arid := 0.U(4.W)
//   io.axi.arlen := 0.U(8.W)
//   io.axi.arsize := 0.U(3.W)
//   io.axi.arburst := 0.U(2.W)
//   io.axi.awid := 0.U(4.W)
//   io.axi.awlen := 0.U(8.W)
//   io.axi.awsize := 0.U(3.W)
//   io.axi.awburst := 0.U(2.W)
//   io.axi.wlast := false.B
//   /* Initialization */
//   io.axi.awvalid := false.B
//   io.axi.wvalid := false.B
//   io.axi.arvalid := false.B
//   io.axi.rready := false.B
//   io.axi.bready := false.B

//   /*     000              001                010            011              100               101     */
//   val s_BeforeSK1 :: sr_wait_ready :: sr_wait_valid :: sw_wait_ready :: sw_wait_valid :: s_BetweenSK12 :: Nil =
//     Enum(6)
//   val m_state = RegInit(s_BeforeSK1)
//   val awaddr = RegInit(0.U(32.W))
//   val araddr = RegInit(0.U(32.W))
//   val rdata = RegInit(0.U(32.W))
//   val wdata = RegInit(0.U(32.W))
//   val wstrb = RegInit(0.U(32.W))

//   m_state := MuxLookup(m_state, s_BeforeSK1)(
//     List(
//       s_BeforeSK1 -> Mux(
//         io.i_valid & io.o_ready, // 和上一级握手
//         Mux(
//           io.valid, // 判断是否是Load/Store指令
//           Mux(io.i_MemW, sw_wait_ready, sr_wait_ready), // 判断是Load还是store
//           s_BetweenSK12 // 不是Load/Store指令直接跳转到最后一个状态，等待与下游模块握手
//         ),
//         s_BeforeSK1
//       ), // 和上一级握手 -> 完成本模块的任务 -> valid拉高 -> 与下一模块握手
//       /* read */
//       sr_wait_ready -> Mux(
//         (io.axi.arvalid & io.axi.arready),
//         sr_wait_valid,
//         sr_wait_ready
//       ),
//       sr_wait_valid -> Mux(
//         (io.axi.rvalid & io.axi.rready),
//         s_BetweenSK12,
//         sr_wait_valid
//       ),
//       /* write */
//       sw_wait_ready -> Mux(
//         ((io.axi.awvalid & io.axi.awready) & (io.axi.wvalid & io.axi.wready)),
//         sw_wait_valid,
//         sw_wait_ready
//       ),
//       sw_wait_valid -> Mux(
//         (io.axi.bvalid & io.axi.bready),
//         s_BetweenSK12,
//         sw_wait_valid
//       ),
//       s_BetweenSK12 -> Mux(
//         io.o_valid & io.i_ready,
//         s_BeforeSK1,
//         s_BetweenSK12
//       ) // 和下一级握手
//     )
//   )

//   io.o_ready := m_state === s_BeforeSK1
//   io.o_valid := m_state === s_BetweenSK12

//   when(m_state === sr_wait_ready) {
//     araddr := io.addr
//     io.axi.arvalid := true.B
//   }.elsewhen(m_state === sr_wait_valid) {
//     io.axi.rready := true.B
//   }.elsewhen(m_state === sw_wait_ready) {
//     awaddr := io.addr
//     wdata := io.i_data
//     wstrb := wmask
//     io.axi.awvalid := true.B
//     io.axi.wvalid := true.B
//     io.axi.bready := true.B
//   }.elsewhen(m_state === sw_wait_valid) {
//     io.axi.bready := true.B
//   }

//   // TODO LSU取到数据

//   /*
//     ld_type ->  Word  000    (无需再次操作,但需要标记)
//                 Half  001
//                 Byte  010
//                 Half Unsigned  011
//                 Byte Unsigned  100
//    */

//   /*
//     st_type ->  Word  00
//                 Half  01
//                 Byte  10
//    */

//   io.axi.araddr := Mux(
//     m_state === sr_wait_ready,
//     Cat(io.addr(31, 2), "b00".U(2.W)),
//     Cat(araddr(31, 2), "b00".U(2.W))
//   )
//   io.axi.awaddr := Mux(
//     m_state === sw_wait_ready,
//     Cat(io.addr(31, 2), "b00".U(2.W)),
//     Cat(awaddr(31, 2), "b00".U(2.W))
//   )
//   io.axi.wdata := Mux(
//     m_state === sw_wait_ready,
//     io.i_data << (Mux(
//       m_state === sw_wait_ready,
//       io.addr(1, 0),
//       awaddr(1, 0)
//     ) << 3),
//     wdata << (Mux(m_state === sw_wait_ready, io.addr(1, 0), awaddr(1, 0)) << 3)
//   )
//   io.axi.wstrb := Mux(
//     m_state === sw_wait_ready,
//     wmask << Mux(
//       m_state === sw_wait_ready,
//       io.addr(1, 0),
//       awaddr(1, 0)
//     ),
//     wstrb << Mux(m_state === sw_wait_ready, io.addr(1, 0), awaddr(1, 0))
//   )
//   io.axi.awsize := MuxLookup(io.St_T, 0.U)(
//     Seq(
//       "b10".U -> "b000".U, // sb
//       "b01".U -> "b001".U, // sh
//       "b00".U -> "b010".U // sw
//     )
//   )
//   io.axi.arsize := MuxLookup(io.LD_t, 0.U)(
//     Seq(
//       "b000".U -> "b010".U, // word
//       "b001".U -> "b001".U, // half
//       "b010".U -> "b000".U, // byte
//       "b011".U -> "b001".U, // unsigned half
//       "b100".U -> "b000".U // unsigned byte
//     )
//   )

//   val temp = io.axi.rdata
//   // val temp2 =
//   //     temp >> (Mux(m_state === sr_wait_ready, Mux(io.addr(31,28) =/= "b1000".U, io.addr(1, 0), 0.U), Mux(araddr(31,28)=/="b1000".U, araddr(1, 0), 0.U)) << 3)
//   val temp2 =
//     temp >> (Mux(m_state === sr_wait_ready, io.addr(1, 0), araddr(1, 0)) << 3)
//   // 都移位
//   when(m_state =/= sr_wait_valid) {
//     /* 不是axi信号，则由寄存器输出，否则由axi信号输出 */
//     io.o_rdata := MuxLookup(io.LD_t, "h0".U)(
//       Seq(
//         "b000".U -> rdata,
//         "b001".U -> Cat(
//           Fill(16, rdata(15)),
//           rdata(15, 0)
//         ), // 读出的数据没做立即数扩展
//         "b010".U -> Cat(Fill(24, rdata(7)), rdata(7, 0)),
//         "b011".U -> Cat(Fill(16, 0.U), rdata(15, 0)),
//         "b100".U -> Cat(Fill(24, 0.U), rdata(7, 0))
//       )
//     )
//   }.otherwise {
//     io.o_rdata := MuxLookup(io.LD_t, "h0".U)(
//       Seq(
//         "b000".U -> temp2,
//         "b001".U -> Cat(
//           Fill(16, temp2(15)),
//           temp2(15, 0)
//         ), // 读出的数据没做立即数扩展
//         "b010".U -> Cat(Fill(24, temp2(7)), temp2(7, 0)),
//         "b011".U -> Cat(Fill(16, 0.U), temp2(15, 0)),
//         "b100".U -> Cat(Fill(24, 0.U), temp2(7, 0))
//       )
//     )
//     rdata := temp2
//   }
//   // 0x1000_0???                          // 0x8                                  0x9
//   when(
//     io.addr(31, 12) === "b0001_0000_0000_0000_0000".U || io
//       .addr(31, 28) === "b1000".U || io.addr(31, 28) === "b1001".U
//   ) { // 组合回环问题
//     io.axi.araddr := Mux(
//       m_state === sr_wait_ready,
//       io.addr(31, 0),
//       araddr(31, 0)
//     )
//     io.axi.awaddr := Mux(
//       m_state === sw_wait_ready,
//       io.addr(31, 0),
//       awaddr(31, 0)
//     )
//     io.axi.wdata := Mux(m_state === sw_wait_ready, io.i_data, wdata)
//     io.axi.wstrb := Mux(m_state === sw_wait_ready, wmask, wstrb)
//   }
//   val skip = Module(new ysyx_23060217_Skip)
//   skip.io.isSkip := (io.addr(
//     31,
//     12
//   ) === "b0001_0000_0000_0000_0000".U || // UART6550 0x1000_0000~0x1000_0fff
//     io.addr(
//       31,
//       12
//     ) === "b0001_0000_0000_0000_0001".U || // SPI master 0x1000_1000~0x1000_1fff
//     io.addr(31, 4) === "b0001_0000_0000_0000_0010_0000_0000".U || // GPIO 0x1000_2000~0x1000_200f
//     io.addr(31, 24) === "b0010_0001".U || // VGA 0x2100_0000~0x211f_ffff
//     io.addr(
//       31,
//       12
//     ) === "b0001_0000_0000_0001_0001".U // PS2 0x1001_1000~0x1001_1007
//   )
//   /* UART BUG FIX */
//   when(io.addr(31, 4) === "b0001_0000_0000_0000_0000_0000_0000".U) {
//     io.axi.wdata := Mux(
//       m_state === sw_wait_ready,
//       Fill(4, io.i_data(7, 0)),
//       Fill(4, wdata(7, 0))
//     )
//   }

//   /* CLINT BUG FIX */
//   // val CLINT = RegInit(0.U(64.W))
//   // CLINT := CLINT + 1.U
//   // when(io.addr === "h0200_0000".U || io.addr === "h0200_0004".U){
//   //   io.o_rdata := CLINT
//   //   m_state := s_BetweenSK12
//   // }

//   val lsuTracer = Module(new ysyx_23060217_LSUTracer)
//   lsuTracer.io.clock := clock
//   lsuTracer.io.state := m_state === s_BeforeSK1
// }

// class LSUTracer extends BlackBox with HasBlackBoxResource {
//   val io = IO(new Bundle {
//     val clock = Input(Clock())
//     val state = Input(UInt(1.W))
//   })
//   addResource("./lsu-trace.sv")
// }

package core //load store unit
import chisel3._
import chisel3.util._

class ysyx_23060217_LSU extends Module {
  val io = IO(new Bundle {
    val axi = new AXI
    val in = Flipped(Decoupled(new EXU2LSU))
    val out = Decoupled(new LSU2WBU)
  })
  /* AXI4 initialization */
  io.axi.arid := 0.U(4.W)
  io.axi.arlen := 0.U(8.W)
  io.axi.arsize := 0.U(3.W)
  io.axi.arburst := "b01".U

  io.axi.awid := 0.U(4.W)
  io.axi.awlen := 0.U(8.W)
  io.axi.awsize := 0.U(3.W)
  io.axi.awburst := "b01".U
  io.axi.wlast := true.B

  io.axi.awvalid := false.B
  io.axi.wvalid := false.B
  io.axi.arvalid := false.B
  io.axi.rready := false.B
  io.axi.bready := false.B

  val needMem = io.in.bits.needMem
  val memW = io.in.bits.memW
  /*     000        001                010            011              100           101     */
  val s_idle :: sr_wait_ready :: sr_wait_valid :: sw_wait_ready :: sw_wait_valid :: s_valid :: Nil =
    Enum(6)
  val state = RegInit(s_idle)
  state := MuxLookup(state, s_idle)(
    List(
      s_idle -> Mux(needMem, Mux(memW, sw_wait_ready, sr_wait_ready), s_idle),    
      /* read */
      sr_wait_ready -> Mux(io.axi.arready, sr_wait_valid, sr_wait_ready),
      sr_wait_valid -> Mux(io.axi.rvalid, s_valid, sr_wait_valid),
      /* write */
      sw_wait_ready -> Mux(io.axi.awready & io.axi.wready, sw_wait_valid, sw_wait_ready),
      sw_wait_valid -> Mux(io.axi.bvalid, s_idle, sw_wait_valid),
      s_valid -> s_idle 
    )
  )

  when(state === sr_wait_ready) {
    io.axi.arvalid := true.B
    io.axi.rready := true.B
  }.elsewhen(state === sr_wait_valid) {
    io.axi.rready := true.B
  }.elsewhen(state === sw_wait_ready) {
    io.axi.awvalid := true.B
    io.axi.wvalid := true.B
    io.axi.bready := true.B
  }.elsewhen(state === sw_wait_valid) {
    io.axi.bready := true.B
  }

  val addr = io.in.bits.aluRes
  val wmask = Wire(UInt(8.W))
  io.axi.araddr := addr
  io.axi.awaddr := addr
  io.axi.wdata := io.in.bits.data2 << (addr(1, 0) << 3)
  io.axi.wstrb := wmask << addr(1, 0)
  io.axi.awsize := MuxLookup(io.in.bits.stOp, 0.U)(
    Seq(
      "b10".U -> "b000".U, // sb
      "b01".U -> "b001".U, // sh
      "b00".U -> "b010".U // sw
    )
  )
  io.axi.arsize := MuxLookup(io.in.bits.ldOp, 0.U)(
    Seq(
      "b000".U -> "b010".U, // word
      "b001".U -> "b001".U, // half
      "b010".U -> "b000".U, // byte
      "b011".U -> "b001".U, // unsigned half
      "b100".U -> "b000".U // unsigned byte
    )
  )
  wmask := MuxLookup(io.in.bits.stOp, "h0".U)(
    Seq(
      0.U -> 0x0f.U(8.W), // 0000 1111
      1.U -> 0x03.U(8.W), // 0000 0011
      2.U -> 0x01.U(8.W) // 0000 0001
    )
  )
  val data = io.axi.rdata >> (addr(1, 0) << 3)
  dontTouch(data)
  val rdata = RegInit(0.U(32.W))
  when(state === sr_wait_valid) {rdata := data}
  io.out.bits.rdata := MuxLookup(io.in.bits.ldOp, "h0".U)(
    Seq(
      "b000".U -> rdata,
      "b001".U -> Cat(Fill(16, rdata(15)), rdata(15, 0)), 
      "b010".U -> Cat(Fill(24, rdata(7)), rdata(7, 0)),
      "b011".U -> Cat(Fill(16, 0.U), rdata(15, 0)),
      "b100".U -> Cat(Fill(24, 0.U), rdata(7, 0))
    )
  )
  
  when(addr(31, 12) === "b0001_0000_0000_0000_0000".U || // 0x1000_0???
      addr(31, 28) === "b1000".U || // 0x8 
      addr(31, 28) === "b1001".U) { // 0x9
    io.axi.araddr := addr
    io.axi.awaddr := addr
    io.axi.wdata := io.in.bits.data2
    io.axi.wstrb := wmask
  }

  val skip = Module(new ysyx_23060217_Skip)
  val isSkip = (addr(31, 12) === "b0001_0000_0000_0000_0000".U || // UART6550 0x1000_0000~0x1000_0fff
    addr(31, 12) === "b0001_0000_0000_0000_0001".U || // SPI master 0x1000_1000~0x1000_1fff
    addr(31,  4) === "b0001_0000_0000_0000_0010_0000_0000".U || // GPIO 0x1000_2000~0x1000_200f
    addr(31, 24) === "b0010_0001".U || // VGA 0x2100_0000~0x211f_ffff
    addr(31, 12) === "b0001_0000_0000_0001_0001".U) // PS2 0x1001_1000~0x1001_1007
  // dontTouch(isSkip)
  skip.io.isSkip := isSkip && needMem

  /* UART BUG FIX */
  when(addr(31, 4) === "b0001_0000_0000_0000_0000_0000_0000".U) {
    io.axi.wdata := Fill(4, io.in.bits.data2(7, 0))
  }

  io.out.bits.wbSrc := io.in.bits.wbSrc
  io.out.bits.pc := io.in.bits.pc
  io.out.bits.dataCSR := io.in.bits.dataCSR
  io.out.bits.aluRes := io.in.bits.aluRes
  io.out.bits.regW := io.in.bits.regW
  io.out.bits.rd := io.in.bits.rd
  io.out.bits.npc := io.in.bits.npc

  io.in.ready := !io.in.valid || io.out.fire // TODO
  val isRead = needMem && ~memW
  io.out.valid :=  io.in.valid && (~needMem || (isRead && state === s_valid) || (memW && io.axi.bvalid))
  
  // debug log
  // when(state === sw_wait_ready || state ===  sw_wait_valid) {
  //   printf("write addr = %x, write data = %x\n", addr, io.in.bits.data2)
  // }
  // when(isSkip && needMem){
  //   printf("skip addr = %x at pc = %x\n", addr, io.in.bits.pc) // TODO
  // }

  // val lsuTracer = Module(new ysyx_23060217_LSUTracer)
  // lsuTracer.io.clock := clock
  // lsuTracer.io.state := state === s_idle
}

class ysyx_23060217_LSUTracer extends BlackBox with HasBlackBoxResource {
  val io = IO(new Bundle {
    val clock = Input(Clock())
    val state = Input(UInt(1.W))
  })
  addResource("./lsu-trace.sv")
}
