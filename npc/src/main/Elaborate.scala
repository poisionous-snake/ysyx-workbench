object Elaborate extends App {
  val firtoolOptions = Array("--lowering-options=" + List(
    // make yosys happy
    // see https://github.com/llvm/circt/blob/main/docs/VerilogGeneration.md
    "disallowLocalVariables",
    "disallowPackedArrays",
    "locationInfoStyle=wrapInAtSquareBracket"
  ).reduce(_ + "," + _))
  circt.stage.ChiselStage.emitSystemVerilogFile(new CtrlUnit.CtrlUnit(), args, firtoolOptions)
  //circt.stage.ChiselStage.emitSystemVerilogFile(new ALU.ALU(), args, firtoolOptions)
  //circt.stage.ChiselStage.emitSystemVerilogFile(new RegFile.RegFile(), args, firtoolOptions)
  //circt.stage.ChiselStage.emitSystemVerilogFile(new Controller.Controller(), args , firtoolOptions)  
}
