package Arb
import chisel3._
import chisel3.util._

import AXI.Signal
class Arb extends Module {
  val io = IO(new Bundle {
    val ifu = Flipped(new Signal.AXI)
    val lsu = Flipped(new Signal.AXI)
    val out = new Signal.AXI
  })
  val s_idle :: s_ifu :: s_lsu :: Nil = Enum(3)
  val state = RegInit(s_ifu)
  state := MuxLookup(state, s_ifu)(
    List(
      s_idle -> Mux(
        io.ifu.arvalid,
        s_ifu,
        Mux((io.lsu.awvalid & io.lsu.wvalid) | io.lsu.arvalid, s_lsu, s_idle)
      ),
      s_ifu -> Mux(io.ifu.rready & io.ifu.rvalid, s_idle, s_ifu),
      s_lsu -> Mux(
        (io.lsu.bready & io.lsu.bvalid) | (io.lsu.rready & io.lsu.rvalid),
        s_idle,
        s_lsu
      )
    )
  )
  io.out.arid := 0.U
  io.out.arlen := 0.U
  io.out.arsize := 0.U
  io.out.arburst := 0.U
  io.out.awid := 0.U
  io.out.awlen := 0.U
  io.out.awsize := 0.U
  io.out.awburst := 0.U 
  io.out.wlast := 0.U

  val arvalid = RegInit(io.ifu.arvalid)
  val araddr = RegInit(io.ifu.araddr)
  val rready = RegInit(io.ifu.rready)
  val awvalid = RegInit(io.ifu.awvalid)
  val awaddr = RegInit(io.ifu.awaddr)
  val wvalid = RegInit(io.ifu.wvalid)
  val wdata = RegInit(io.ifu.wdata)
  val wstrb = RegInit(io.ifu.wstrb)
  val bready = RegInit(io.ifu.bready)
  val arready = RegInit(io.out.arready)
  val rvalid = RegInit(io.out.rvalid)
  val rdata = RegInit(io.out.rdata)
  val awready = RegInit(io.out.awready)
  val wready = RegInit(io.out.wready)
  val bvalid = RegInit(io.out.bvalid)
  /* Full AXI */
  // val arid = RegInit(io.ifu.arid)
  // val arlen = RegInit(io.ifu.arlen)
  // val arsize = RegInit(io.ifu.arsize)
  // val arburst = RegInit(io.ifu.arburst)
  val rresp = RegInit(io.out.rresp)
  val rlast = RegInit(io.out.rlast)
  val rid = RegInit(io.out.rid)
  // val awid = RegInit(io.ifu.awid)
  // val awlen = RegInit(io.ifu.awlen)
  // val awsize = RegInit(io.ifu.awsize)
  // val awburst = RegInit(io.ifu.awburst)
  // val wlast = RegInit(io.ifu.wlast)
  val bresp = RegInit(io.out.bresp)
  val bid = RegInit(io.out.bid)

  io.ifu.arready := arready
  io.ifu.rvalid := rvalid
  io.ifu.rdata := rdata
  io.ifu.awready := awready
  io.ifu.wready := wready
  io.ifu.bvalid := bvalid
  io.ifu.rresp := rresp
  io.ifu.rlast := rlast
  io.ifu.rid := rid
  io.ifu.bresp := bresp
  io.ifu.bid := bid

  io.lsu.arready := arready
  io.lsu.rvalid := rvalid
  io.lsu.rdata := rdata
  io.lsu.awready := awready
  io.lsu.wready := wready
  io.lsu.bvalid := bvalid
  io.lsu.rresp := rresp
  io.lsu.rlast := rlast
  io.lsu.rid := rid
  io.lsu.bresp := bresp
  io.lsu.bid := bid
  // 写通道全部分配给lsu
  //   output          input
  io.out.awvalid := io.lsu.awvalid
  io.lsu.awready := io.out.awready
  io.out.wvalid := io.lsu.wvalid
  io.lsu.wready := io.out.wready

  io.out.awaddr := io.lsu.awaddr
  io.out.wdata := io.lsu.wdata
  io.out.wstrb := io.lsu.wstrb

  io.lsu.bvalid := io.out.bvalid
  io.out.bready := io.lsu.bready

  io.lsu.bresp := io.out.bresp

  // 读通道视状态机决定

  when(state === s_ifu) {
    // io.out <> io.ifu
    io.out.arvalid := io.ifu.arvalid
    io.out.araddr := io.ifu.araddr
    io.out.rready := io.ifu.rready
    // io.out.awvalid := io.ifu.awvalid
    // io.out.awaddr  := io.ifu.awaddr
    // io.out.wvalid  := io.ifu.wvalid
    // io.out.wstrb   := io.ifu.wstrb
    io.out.bready := io.ifu.bready
    io.out.arvalid := io.ifu.arvalid
    io.out.araddr := io.ifu.araddr
    io.out.rready := io.ifu.rready
    // io.out.awvalid := io.ifu.awvalid
    // io.out.awaddr  := io.ifu.awaddr
    // io.out.wvalid  := io.ifu.wvalid
    // io.out.wstrb   := io.ifu.wstrb
    io.out.bready := io.ifu.bready

    io.ifu.arready := io.out.arready
    io.ifu.rvalid := io.out.rvalid
    io.ifu.rdata := io.out.rdata
    io.ifu.awready := io.out.awready
    io.ifu.wready := io.out.wready
    io.ifu.bvalid := io.out.bvalid
    io.ifu.arready := io.out.arready
    io.ifu.rvalid := io.out.rvalid
    io.ifu.rdata := io.out.rdata
    io.ifu.awready := io.out.awready
    io.ifu.wready := io.out.wready
    io.ifu.bvalid := io.out.bvalid
  }.elsewhen(state === s_lsu) {
    // io.out <> io.lsu
    io.out.arvalid := io.lsu.arvalid
    io.out.araddr := io.lsu.araddr
    io.out.rready := io.lsu.rready
    // io.out.awvalid := io.lsu.awvalid
    // io.out.awaddr  := io.lsu.awaddr
    // io.out.wvalid  := io.lsu.wvalid
    // io.out.wstrb   := io.lsu.wstrb
    io.out.bready := io.lsu.bready
    io.out.arvalid := io.lsu.arvalid
    io.out.araddr := io.lsu.araddr
    io.out.rready := io.lsu.rready
    // io.out.awvalid := io.lsu.awvalid
    // io.out.awaddr  := io.lsu.awaddr
    // io.out.wvalid  := io.lsu.wvalid
    // io.out.wstrb   := io.lsu.wstrb
    io.out.bready := io.lsu.bready

    io.lsu.arready := io.out.arready
    io.lsu.rvalid := io.out.rvalid
    io.lsu.rdata := io.out.rdata
    io.lsu.awready := io.out.awready
    io.lsu.wready := io.out.wready
    io.lsu.bvalid := io.out.bvalid
    io.lsu.arready := io.out.arready
    io.lsu.rvalid := io.out.rvalid
    io.lsu.rdata := io.out.rdata
    io.lsu.awready := io.out.awready
    io.lsu.wready := io.out.wready
    io.lsu.bvalid := io.out.bvalid
  }.otherwise {
    /*
    io.out.arvalid := io.lsu.arvalid
    io.out.araddr  := io.lsu.araddr
    io.out.rready  := io.lsu.rready
    io.out.awvalid := io.lsu.awvalid
    io.out.awaddr  := io.lsu.awaddr
    io.out.wvalid  := io.lsu.wvalid
    io.out.wstrb   := io.lsu.wstrb
    io.out.bready  := io.lsu.bready
    io.out.arvalid := io.lsu.arvalid
    io.out.araddr  := io.lsu.araddr
    io.out.rready  := io.lsu.rready
    io.out.awvalid := io.lsu.awvalid
    io.out.awaddr  := io.lsu.awaddr
    io.out.wvalid  := io.lsu.wvalid
    io.out.wstrb   := io.lsu.wstrb
    io.out.bready  := io.lsu.bready

    io.lsu.arready := io.out.arready
    io.lsu.rvalid  := io.out.rvalid
    io.lsu.rdata   := io.out.rdata
    io.lsu.awready := io.out.awready
    io.lsu.wready  := io.out.wready
    io.lsu.bvalid  := io.out.bvalid
    io.lsu.arready := io.out.arready
    io.lsu.rvalid  := io.out.rvalid
    io.lsu.rdata   := io.out.rdata
    io.lsu.awready := io.out.awready
    io.lsu.wready  := io.out.wready
    io.lsu.bvalid  := io.out.bvalid
     */
    io.out.arvalid := arvalid
    io.out.araddr := araddr
    io.out.rready := rready
    // io.out.awvalid := awvalid
    // io.out.awaddr := awaddr
    // io.out.wvalid := wvalid
    // io.out.wdata := wdata
    // io.out.wstrb := wstrb
    // io.out.bready := bready
    // io.out.arid := arid
    // io.out.arlen := arlen
    // io.out.arsize := arsize
    // io.out.arburst := arburst
    // io.out.awid := awid
    // io.out.awlen := awlen
    // io.out.awsize := awsize
    // io.out.awburst := awburst
    // io.out.wlast := wlast
  }
}
