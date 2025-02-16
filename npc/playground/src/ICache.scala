package ICache

import chisel3._
import chisel3.util._

import AXI.Signal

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

  def apply(tag: UInt) = {
    this.tag := tag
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

class SRAMBundleA(val set: Int) extends Bundle {
  val setInx = Output(UInt(log2Up(set).W))

  def apply(setIdx: UInt) = {
    this.setInx := setIdx
    this
  }
}

class SRAMBundleAW[T <: Data](private val gen: T, set: Int, val way: Int = 1)
    extends SRAMBundleA(set) {
  val data = Output(gen)
  val waymask = if (way > 1) Some(UInt(way.W)) else None

  def apply(data: T, setIdx: UInt, waymask: UInt) = {
    super.apply(setIdx)
    this.data := data
    this.waymask.map(_ := waymask) // 如果 this.waymask 是 Some，则执行赋值操作
    this
  }
}

class SRAMBundleR[T <: Data](private val gen: T, val way: Int = 1)
    extends Bundle {
  val data = Output(Vec(way, gen))
}

class SRAMReadBus[T <: Data](private val gen: T, val set: Int, val way: Int = 1)
// private 关键字意味着 gen 只能在 SRAMReadBus 类内部访问，而不能在外部访问。
    extends Bundle {
  val req = Decoupled(new SRAMBundleA(set))
  val resp = Flipped(new SRAMBundleR(gen, way))

  def apply(valid: Bool, setIdx: UInt) = {
    this.req.bits.apply(setIdx)
    this.req.valid := valid
    this
  }
}

class SRAMTemplate[T <: Data](
    gen: T,
    set: Int,
    way: Int = 1,
    shouldReset: Boolean = false,
    holdRead: Boolean = false,
    singlePort: Boolean = false
) extends Module {
  val io = IO(new Bundle {
    val r = Flipped(new SRAMReadBus(gen, set, way))
  })

  val wordType = UInt(gen.getWidth.W)
  val array = SyncReadMem(set, Vec(way, wordType))

}

class ICache(implicit val cacheConfig: CacheConfig) extends CacheModule {
  val io = IO(new Bundle {
    val axi = new Signal.AXI
    val inst = Output(UInt(32.W))
    val instValid = Output(Bool())
    val addr = Input(UInt(32.W))
    val addrValid = Input(Bool())
  })
  io.axi := DontCare // walk around
  val addr = io.addr.asTypeOf(addrBundle)

  val metaArray = Mem(Sets, Vec(Ways, new MetaBundle))
  val dataArray = Mem(Sets, Vec(Ways, Vec(LineBeats, UInt(32.W))))

  val hitVec = VecInit(
    metaArray(addr.index).map(m => m.tag === addr.tag)
  ).asUInt
  val hit = io.addrValid && hitVec.orR

  val cacheData = Wire(UInt(32.W))
  cacheData := DontCare
  for (i <- 0 until Ways)
    when(hitVec(i)) {
      cacheData := dataArray(addr.index)(i)(0) //TODO
    }
  // if miss, firstly load data into cache, next cycle visit cache and result into a hit.
  io.inst := cacheData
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
      s_wait_data -> Mux(io.axi.rvalid, s_valid, s_wait_data),
      s_valid -> s_idle // Didn't stay
    )
  )
  // axi read signals
  io.axi.arvalid := state === s_fetching
  io.axi.araddr := io.addr
  io.axi.arsize := "b010".U // burst size
  io.axi.rready := true.B
  // burst signals 
  io.axi.arlen := (LineBeats - 1).asUInt // Burst_Length = AxLEN[7:0] + 1
  io.axi.arsize := "b010".U // 4-byte 
  io.axi.arburst := "b01".U // INCR
  
  io.instValid := state === s_valid
  // miss update
  val rdata = io.axi.rdata
  when(io.axi.rvalid && state === s_wait_data) {
    metaArray(addr.index)(0) := addr.tag.asTypeOf(new MetaBundle)
    dataArray(addr.index)(0)(0) := rdata // TODO 
  }

  val icacheTracer = Module(new ICacheTracer)
  val preState = RegNext(state)
  icacheTracer.io.access := io.addrValid
  val realHit = preState === "b000".U && state === "b011".U  
  icacheTracer.io.hit := realHit // s_idle -> s_valid
  icacheTracer.io.addr := io.addr
  icacheTracer.io.clock := clock
}

class ICacheTracer extends BlackBox with HasBlackBoxResource {
  val io = IO(new Bundle{
    val clock = Input(Clock())
    val access = Input(UInt(1.W))
    val hit = Input(UInt(1.W))
    val addr = Input(UInt(32.W))
  })
  addResource("/icache-tracer.sv");
}