// package core
// import chisel3._
// import chisel3.util._


// class IFU extends Module {
//   val io = IO(new Bundle {
//     val PCSrc_B = Input(Bool())
//     val PCSrc_J = Input(Bool())
//     val dnpc_B = Input(UInt(32.W))
//     val dnpc_J = Input(UInt(32.W))
//     val dnpc_CSR = Input(UInt(32.W))
//     val isECALL = Input(Bool())
//     val isMRET = Input(Bool())
//     val isFENCE_I = Input(Bool())
//     val out = Output(UInt(32.W)) // pc
//     val o_inst = Output(UInt(32.W)) // inst
//     val axi = new AXI
//     val i_valid = Input(Bool()) // from wbu
//     val o_valid = Output(Bool()) // to idu
//     val i_ready = Input(Bool()) // from idu
//     val o_ready = Output(Bool()) // to wbu
//   })

//   /* for multi-cycle processor */
//   val difftest_checkpoint = RegInit(false.B)
//   dontTouch(difftest_checkpoint)
//   // difftest_checkpoint := io.i_valid & io.o_ready // good idea, but didn't work expectedly
//   difftest_checkpoint := false.B
//   /* Full AXI4 initialization */
//   io.axi.arid := 0.U(4.W)

//   io.axi.awid := 0.U(4.W)
//   io.axi.awlen := 0.U(8.W)
//   io.axi.awsize := 0.U(3.W)
//   io.axi.awburst := 0.U(2.W)
//   io.axi.wlast := true.B

//   val pc = Module(new ysyx_23060217_PC)

//   val icache = Module(
//     new ysyx_23060217_ICache()(new ysyx_23060217_CacheConfig(totalSize = 4 * 16, ways = 1))
//   )
//   icache.io.axi <> io.axi
//   icache.io.addr := pc.io.pc
//   icache.io.fenceI := io.isFENCE_I

//   val dnpc =
//     MuxLookup(Cat(io.PCSrc_B, io.PCSrc_J, io.isECALL | io.isMRET), 0.U)(
//       Seq(
//         "b100".U -> io.dnpc_B,
//         "b010".U -> io.dnpc_J,
//         "b001".U -> io.dnpc_CSR,
//         "b011".U -> io.dnpc_CSR,
//         "b101".U -> io.dnpc_CSR,
//         "b111".U -> io.dnpc_CSR
//       )
//     )
//   pc.io.PCSrc := io.PCSrc_J | io.PCSrc_B | io.isECALL | io.isMRET
//   pc.io.dnpc := dnpc
//   io.out := pc.io.pc

//   /* write transaction signal */
//   io.axi.awvalid := false.B
//   io.axi.bready := false.B
//   io.axi.wvalid := false.B

//   io.axi.wdata := 0.U
//   io.axi.wstrb := 0.U
//   io.axi.awaddr := 0.U

//   /*      00           01               10                11      */
//   val s_BeforeSK1 :: s_wait_ready :: s_wait_valid :: s_BetweenSK12 :: Nil =
//     Enum(4)
//   val m_state = RegInit(s_BetweenSK12)
//   io.o_ready := true.B
//   io.o_valid := icache.io.instValid

//   val rdata = RegInit(0.U(32.W)) // rdata stores inst

//   m_state := MuxLookup(m_state, s_BetweenSK12)(
//     List(
//       s_BeforeSK1 -> Mux(
//         io.i_valid & io.o_ready,
//         s_BetweenSK12,
//         s_BeforeSK1
//       ),
//       s_BetweenSK12 -> Mux(
//         io.i_ready & icache.io.instValid,
//         s_BeforeSK1,
//         s_BetweenSK12
//       )
//     )
//   )
//   io.o_inst := icache.io.inst

//   pc.io.stall := ~((io.i_valid && io.o_ready) && (m_state === s_BeforeSK1)) // 和WBU握手之后pc才发生变化

//   icache.io.addrValid := m_state === s_BetweenSK12

//   val ifuTracer = Module(new ysyx_23060217_IFUTracer)
//   ifuTracer.io.clock := clock
//   ifuTracer.io.r_start := m_state === s_BetweenSK12
//   ifuTracer.io.r_end := m_state === s_BeforeSK1
// }

// //IFU取到指令 LSU取到数据 EXU完成计算
// class IFUTracer extends BlackBox with HasBlackBoxResource {
//   val io = IO(new Bundle {
//     val clock = Input(Clock())
//     val r_start = Input(UInt(1.W))
//     val r_end = Input(UInt(1.W))
//   })
//   addResource("./ifu-trace.sv")
// }

// package core

// import chisel3._
// import chisel3.util._


// class IFU extends Module {
//   val io = IO(new Bundle {
//     val out       = Decoupled(new ysyx_23060217_IFU2IDU)
//     val axi       = new AXI
//     val pcSel     = Input(Bool())
//     val isFENCE_I = Input(Bool())
//     val dnpc      = Input(UInt(32.W))
//     val flush = Input(Bool())
//   })
//   /* Full AXI4 initialization */
//   io.axi.arid := 0.U(4.W)
//   io.axi.awid := 0.U(4.W)
//   io.axi.awlen := 0.U(8.W)
//   io.axi.awsize := 0.U(3.W)
//   io.axi.awburst := 0.U(2.W)
//   io.axi.wlast := true.B
//   io.axi.awvalid := false.B
//   io.axi.bready := false.B
//   io.axi.wvalid := false.B
//   io.axi.wdata := 0.U
//   io.axi.wstrb := 0.U
//   io.axi.awaddr := 0.U

//   val pc = Module(new ysyx_23060217_PC)
//   val icache = Module(new ysyx_23060217_ICache()(new ysyx_23060217_CacheConfig(totalSize = 4 * 16, ways = 1)))
//   // val icache = Module(new ysyx_23060217_PipelinedICache()(new ysyx_23060217_CacheConfig(totalSize = 4 * 16, ways = 1)))
//   io.out.valid := icache.io.instValid && !io.flush // TODO

//   pc.io.PCSrc := io.pcSel
//   pc.io.dnpc := io.dnpc
//   pc.io.stall :=  ~io.out.fire //&& ~io.pcSel
//   io.out.bits.pc := pc.io.pc

//   icache.io.axi <> io.axi
//   icache.io.ready := io.out.ready
//   icache.io.addr := pc.io.pc
//   icache.io.fenceI := io.isFENCE_I
//   icache.io.addrValid := io.out.ready && !io.flush// TODO
//   icache.io.refetch := io.pcSel && (pc.io.pc =/= io.dnpc)
//   icache.io.outFire := io.out.fire
//   io.out.bits.inst := icache.io.inst

//   // //ifu tracer
//   // val ifuTracer = Module(new ysyx_23060217_IFUTracer)
//   // ifuTracer.io.clock := clock
//   // ifuTracer.io.r_start := io.out.ready && !io.flush
//   // ifuTracer.io.r_end := io.out.valid
// }

// //IFU取到指令 LSU取到数据 EXU完成计算
// class IFUTracer extends BlackBox with HasBlackBoxResource {
//   val io = IO(new Bundle {
//     val clock = Input(Clock())
//     val r_start = Input(UInt(1.W))
//     val r_end = Input(UInt(1.W))
//   })
//   addResource("./ifu-trace.sv")
// }

package core

import chisel3._
import chisel3.util._


class ysyx_23060217_IFU extends Module {
  val io = IO(new Bundle {
    val out       = Decoupled(new IFU2IDU)
    val axi       = new AXI
    val pcSel     = Input(Bool())
    val isFENCE_I = Input(Bool())
    val dnpc      = Input(UInt(32.W))
    val flush     = Input(Bool())
  })
  /* Full AXI4 initialization */
  io.axi.arid := 0.U(4.W)
  io.axi.awid := 0.U(4.W)
  io.axi.awlen := 0.U(8.W)
  io.axi.awsize := 0.U(3.W)
  io.axi.awburst := 0.U(2.W)
  io.axi.wlast := true.B
  io.axi.awvalid := false.B
  io.axi.bready := false.B
  io.axi.wvalid := false.B
  io.axi.wdata := 0.U
  io.axi.wstrb := 0.U
  io.axi.awaddr := 0.U

  val pc = Module(new ysyx_23060217_PC)
  // val icache = Module(new ysyx_23060217_ICache()(new CacheConfig(totalSize = 4 * 16, ways = 1))) // Unpipelined
  val icache = Module(new ysyx_23060217_PipelinedICache()(new CacheConfig(totalSize = 4 * 16, ways = 1))) // Pipelined
  io.out.valid := icache.io.out.valid && !io.flush // TODO
  pc.io.PCSrc := io.pcSel
  pc.io.dnpc := io.dnpc
  pc.io.stall :=  ~icache.io.s1Fire
  io.out.bits.pc := icache.io.out.bits.addr

  icache.io.axi <> io.axi
  icache.io.out.ready := io.out.ready
  icache.io.in.addr := pc.io.pc

  icache.io.flush := io.flush 
  icache.io.in.valid := io.out.ready && !io.flush // TODO
  io.out.bits.inst := icache.io.out.bits.rdata

  // ifu tracer
  // val ifuTracer = Module(new ysyx_23060217_IFUTracer)
  // ifuTracer.io.clock := clock
  // ifuTracer.io.r_start := io.out.ready && !io.flush
  // ifuTracer.io.r_end := io.out.valid
}

//IFU取到指令 LSU取到数据 EXU完成计算
class IFUTracer extends BlackBox with HasBlackBoxResource {
  val io = IO(new Bundle {
    val clock = Input(Clock())
    val r_start = Input(UInt(1.W))
    val r_end = Input(UInt(1.W))
  })
  addResource("./ifu-trace.sv")
}

