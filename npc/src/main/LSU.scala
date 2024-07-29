package LSU //load store unit
import chisel3._
import chisel3.util._

import AXI.Signal

class V_LSU extends BlackBox with HasBlackBoxPath {
  val io = IO(new Bundle {
    val valid = Input(Bool())
    val addr = Input(UInt(32.W))
    val wdata = Input(UInt(32.W))
    val wmask = Input(UInt(8.W))
    val r_data = Output(UInt(32.W))
    val wen = Input(Bool())
  })
  addPath("./src/main/resources/lsu-dpic.sv")
}

class LSU extends Module {
  val io = IO(new Bundle {
    val LD_t = Input(UInt(3.W)) // 用来给读出的数据作立即数扩展
    val St_T = Input(UInt(2.W)) // wmask
    val addr = Input(UInt(32.W)) // 读/写地址
    val i_data = Input(UInt(32.W)) // 写数据
    val i_MemW = Input(Bool()) // 写使能 only Store
    val o_rdata = Output(UInt(32.W))
    val valid = Input(Bool()) // both Load  & store from IDU
    // val o_end = Output(Bool())
    val axi = new Signal.AXI
  })
  val wmask = Wire(UInt(8.W))
  wmask := MuxLookup(io.St_T, "h3".U)(
    Seq(
      0.U -> 0x0f.U(8.W),
      1.U -> 0x03.U(8.W),
      2.U -> 0x01.U(8.W)
    )
  )
  /* DPI-C */
  val dpic = Module(new V_LSU)
  dpic.io.valid := io.valid
  dpic.io.addr := io.addr
  dpic.io.wdata := io.i_data
  dpic.io.wmask := wmask
  dpic.io.wen := io.i_MemW
  /*
    ld_type ->  Word  000//无需扩展,但需要标记
                Half   001
                Byte   010
                Half Unsigned 011
                Byte Unsigned  100
   */
  io.o_rdata := MuxLookup(io.LD_t, "h0".U)(
    Seq(
      "b000".U -> dpic.io.r_data,
      "b001".U -> Cat(
        Fill(16, dpic.io.r_data(15)),
        dpic.io.r_data(15, 0)
      ), // 读出的数据没做立即数扩展
      "b010".U -> Cat(Fill(24, dpic.io.r_data(7)), dpic.io.r_data(7, 0)),
      "b011".U -> Cat(Fill(16, 0.U), dpic.io.r_data(15, 0)),
      "b100".U -> Cat(Fill(24, 0.U), dpic.io.r_data(7, 0))
    )
  )

  val idle :: write_start :: write_valid :: write_ready :: write_bready :: write_end :: read_start :: read_valid :: read_ready :: read_finish :: read_end :: Nil =
    Enum(11)
  io.axi.arvalid := false.B
  io.axi.araddr := 0.U
  io.axi.rready := false.B
  io.axi.awvalid := false.B
  io.axi.awaddr := 0.U
  io.axi.wdata := 0.U
  io.axi.wstrb := 0.U
  io.axi.bready := false.B
  io.axi.wvalid := false.B

  // val rdata = RegInit(0.U(32.W))
  // val araddr = RgeInit(0.U(32.W))
  val state = RegInit(0.U(4.W))

  // araddr := io.addr
  state := MuxLookup(state, idle)(
    List(
      idle -> Mux(io.valid, Mux(io.i_MemW, write_start, read_start), idle),
      /* write */
      write_start -> write_valid,
      write_valid -> Mux(
        io.axi.awready & io.axi.wready,
        write_ready,
        write_valid
      ),
      write_ready -> Mux(io.axi.bvalid, write_bready, write_ready),
      write_bready -> write_end,
      write_end -> idle,
      /* read */
      read_start -> read_valid,
      read_valid -> Mux(io.axi.arready, read_ready, read_valid),
      read_ready -> Mux(io.axi.rvalid, read_finish, read_ready),
      read_finish -> read_end,
      read_end -> idle
    )
  )

  /* if rst */
  val awvalid = RegInit(0.U(1.W))
  val wvalid = RegInit(0.U(1.W))
  val arvalid = RegInit(0.U(1.W))

  val rready = RegInit(0.U(1.W))
  val bready = RegInit(0.U(1.W))

  val awaddr = RegInit(0.U(32.W))
  val araddr = RegInit(0.U(32.W))

  val wdata = RegInit(0.U(32.W))
  val rdata = RegInit(0.U(32.W))

  /*  */
  awvalid := false.B
  wvalid  := false.B
  arvalid := false.B
  rready  := false.B
  bready  := false.B

  when(state === idle) {}
    /* write */
    .elsewhen(state === write_start) {
        awaddr := io.addr
        wdata  := io.i_data
        awvalid := true.B
        wvalid := true.B 
        bready := true.B 
    }
    .elsewhen(state === write_valid) {
        awvalid := true.B
        wvalid := true.B 
        bready := true.B
    }
    .elsewhen(state === write_ready) {
        bready := true.B
    }
    .elsewhen(state === write_bready) {

    }
    .elsewhen(state === write_end) {

    }
    /* read */
    .elsewhen(state === read_start) {
      araddr := io.addr
      io.axi.arvalid := true.B
    }
    .elsewhen(state === read_valid) {
      io.axi.arvalid := true.B 
    }
    .elsewhen(state === read_ready) {

    }
    .elsewhen(state === read_finish) {
      rdata := io.axi.rdata
      io.axi.rready := true.B
    }
    .elsewhen(state === read_end){

    }.otherwise{
        awvalid := false.B
  wvalid  := false.B
  arvalid := false.B
  rready  := false.B
  bready  := false.B
    }
    io.axi.arvalid         := arvalid
    io.axi.araddr          := araddr
    io.axi.rready         := rready
    io.axi.awvalid         :=awvalid
    io.axi. awaddr        :=awaddr
    io.axi. wvalid        := wvalid
    io.axi. wdata        := wdata
    io.axi.wstrb := "b1111".U
    io.axi.bready := bready
}
