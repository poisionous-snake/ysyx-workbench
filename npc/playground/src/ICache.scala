package core

import chisel3._
import chisel3.util._

case class CacheConfig(
    totalSize: Int = 4 * 16, // Bytes
    ways: Int = 1
)

sealed trait HasCacheConst {
  implicit val cacheConfig: CacheConfig

  val TotalSize = cacheConfig.totalSize
  val Ways = cacheConfig.ways
  val LineSize = 4 * 4 // TODO: byte
  val LineBeats = LineSize / 4 // DATA WIDTH 32
  val Sets = TotalSize / LineSize / Ways
  val OffsetBits = log2Up(LineSize) // 26 6 2
  val IndexBits = log2Up(Sets)
  val WordIndexBits = log2Up(LineBeats) // TODO
  val TagBits = 32 - OffsetBits - IndexBits

  def addrBundle = new Bundle {
    val tag = UInt(TagBits.W)
    val index = UInt(IndexBits.W)
    val WordIndex = UInt(WordIndexBits.W)
    val byteOffset = UInt(2.W)
  }

  def getMataIdx(addr: UInt) = addr.asTypeOf(addrBundle).index
  def getDataIdx(addr: UInt) =
    Cat(getMataIdx(addr), addr.asTypeOf(addrBundle).WordIndex)

  def isSameWorld(a1: UInt, a2: UInt) = ((a1 >> 2) === (a2 >> 2))
  def isSetConflict(a1: UInt, a2: UInt) =
    (a1.asTypeOf(addrBundle).index === a2.asTypeOf(addrBundle).index)
}

sealed abstract class CacheBundle(implicit cacheConfig: CacheConfig)
    extends Bundle
    with HasCacheConst

sealed abstract class CacheModule(implicit cacheConfig: CacheConfig)
    extends Module
    with HasCacheConst

sealed class MetaBundle(implicit val cacheConfig: CacheConfig)
    extends CacheBundle {
  val tag = Output(UInt(TagBits.W))
  val valid = Output(UInt(1.W))

  def apply(tag: UInt, valid: UInt) = {
    this.tag := tag
    this.valid := valid
    this
  }
}

sealed class DataBundle(implicit val cacheConfig: CacheConfig)
    extends CacheBundle {
  val data = Output(UInt(32.W)) // DataBits

  def apply(data: UInt) = {
    this.data := data
    this
  }
}

class ICache(implicit val cacheConfig: CacheConfig) extends CacheModule {
  val io = IO(new Bundle {
    val axi = new AXI
    val ready = Input(Bool())
    val inst = Output(UInt(32.W))
    val instValid = Output(Bool())
    val addr = Input(UInt(32.W))
    val addrValid = Input(Bool())
    val fenceI = Input(Bool())
    val refetch = Input(Bool())
  })
  io.axi := DontCare // walk around
  val addr = io.addr.asTypeOf(addrBundle)

  val metaArray = Mem(Sets, Vec(Ways, new MetaBundle))
  val dataArray = Mem(Sets, Vec(Ways, Vec(LineBeats, UInt(32.W))))
  // val metaArray = SyncReadMem(Sets, Vec(Ways, new MetaBundle))
  // val dataArray = SyncReadMem(Sets, Vec(Ways, Vec(LineBeats, UInt(32.W))))

  val hitVec = VecInit(
    metaArray(addr.index).map(m => m.tag === addr.tag && m.valid === 1.U)
  ).asUInt
  val hit = io.addrValid && hitVec.orR
  // dontTouch(hit)

  val cacheData = Wire(UInt(32.W))
  cacheData := DontCare

  val wordIndex = addr.WordIndex
  // dontTouch(wordIndex)

  for (i <- 0 until Ways)
    when(hitVec(i)) {
      cacheData := dataArray(addr.index)(i)(addr.WordIndex) // TODO
    }
  // if miss, firstly load data into cache, next cycle visit cache and result into a hit.
  io.inst := cacheData

  val refetch = RegInit(false.B)
  when(io.refetch) {refetch := true.B} 
  when(io.axi.rlast) {refetch := false.B}
  //    000       001            010            011        100
  val s_idle :: s_fetching :: s_wait_data :: s_valid :: s_error :: Nil = Enum(5)
  val state = RegInit(s_idle)
  state := MuxLookup(state, s_idle)(
    Seq(
      s_idle -> Mux(
        io.addrValid && hit,
        s_valid,
        Mux(io.addrValid, s_fetching, s_idle)
      ),
      s_fetching -> Mux(io.axi.arready, s_wait_data, s_fetching),
      // s_wait_data -> Mux(io.axi.rvalid, s_valid, s_wait_data),
      s_wait_data -> Mux(io.axi.rlast, Mux(refetch, s_fetching, s_valid), s_wait_data),
      s_valid -> s_idle // Didn't stay
    )
  )

  // axi read signals
  io.axi.arvalid := state === s_fetching
  io.axi.araddr := Cat(io.addr(31, OffsetBits), Fill(OffsetBits, 0.U(1.W)))
  io.axi.arsize := "b010".U // burst size
  io.axi.rready := true.B
  // burst signals
  io.axi.arlen := (LineBeats - 1).asUInt // Burst_Length = AxLEN[7:0] + 1
  io.axi.arburst := "b01".U // INCR

  // save addr info for burst transation
  val burst = RegInit(0.U(WordIndexBits.W))

  io.instValid := state === s_valid
  // miss update
  val rdata = io.axi.rdata
  // rvalid in burst transaction
  when(io.axi.rvalid && state === s_wait_data) {
  // when(state === s_valid) {
    burst := burst + 1.U
    dataArray(addr.index)(0)(burst) := rdata // TODO
  }
  when(io.axi.rlast && state === s_wait_data) {
  // when(state === s_valid) {
    burst := 0.U
    metaArray(addr.index)(0).tag := addr.tag
    metaArray(addr.index)(0).valid := true.B
  }

  when(io.fenceI) {
    for (i <- 0 until Sets)
      for (j <- 0 until Ways)
        metaArray(i)(j).valid := false.B
  }

  // icache tracer
  val icacheTracer = Module(new ICacheTracer)
  val preState = RegNext(state)
  icacheTracer.io.access := io.addrValid
  val realHit = preState === "b000".U && state === "b011".U // s_idle -> s_valid
  icacheTracer.io.hit := realHit
  icacheTracer.io.addr := io.addr
  icacheTracer.io.clock := clock
}

class ICacheTracer extends BlackBox with HasBlackBoxResource {
  val io = IO(new Bundle {
    val clock = Input(Clock())
    val access = Input(UInt(1.W))
    val hit = Input(UInt(1.W))
    val addr = Input(UInt(32.W))
  })
  addResource("/icache-tracer.sv");
}
