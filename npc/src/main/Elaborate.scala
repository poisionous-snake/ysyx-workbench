object Elaborate extends App {
  val firtoolOptions = Array("--lowering-options=" + List(
    // make yosys happy
    // see https://github.com/llvm/circt/blob/main/docs/VerilogGeneration.md
    "disallowLocalVariables",
    "disallowPackedArrays",
    "locationInfoStyle=wrapInAtSquareBracket"
  ).reduce(_ + "," + _))
  circt.stage.ChiselStage.emitSystemVerilogFile(new Top.Top(), args=Array("--throw-on-first-error", "--split-verilog", "--target-dir=./build"), firtoolOptions)
  //circt.stage.ChiselStage.emitSystemVerilogFile(new RegFile.RegFile(), args=Array("--throw-on-first-error"), firtoolOptions)
  // circt.stage.ChiselStage.emitSystemVerilogFile(new IFU.IFU(), args=Array("--throw-on-first-error"), firtoolOptions)
  // circt.stage.ChiselStage.emitSystemVerilogFile(new IDU.IDU(), args=Array("--throw-on-first-error"), firtoolOptions) 
  // circt.stage.ChiselStage.emitSystemVerilogFile(new ALU.ALU(), args=Array("--throw-on-first-error"), firtoolOptions) 
}

