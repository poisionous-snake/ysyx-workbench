// package CtrlUnit 
// import chisel3._
// import chisel3.util._
// import ALU._

// object SlimInst{
//     def TYPE_S      = BitPat("b0100011")
//     def LUI         = BitPat("b0110111")
//     def AUIPC       = BitPat("b0010111") 
//     def TYPE_I_JALR = BitPat("b1100111")
//     def TYPE_R      = BitPat("b0110011")
//     def TYPE_B      = BitPat("b1100011")
//     def TYPE_J      = BitPat("b1101111")
//     def TYPE_I_ALU  = BitPat("b0010011")
//     def TYPE_I_LOAD = BitPat("b0000011")
// }

// class CtrlUnitIO extends Bundle{
//     val Zero = Input(UInt(1.W))
//     val op = Input(UInt(7.W))
//     val funct3 = Input(UInt(3.W))
//     val funct7 = Input(UInt(1.W))
//     val PCSrc = Output(UInt(1.W))     // 
//     val ResultSrc = Output(UInt(1.W)) // RedFile WriteData Mux signal 
//     val MemWrite = Output(UInt(1.W))
//     val ALUCtrl = Output(ALU_op())
//     val ALUSrc = Output(UInt(1.W))
//     val ImmSrc = Output(UInt(5.W))
//     val RegWrite = Output(UInt(1.W))
// }

// class CtrlUnit extends Module{
//     val io = IO(new CtrlUnitIO)
//     //Internal signals
//     //val ALUOp = Wire(UInt(2.W)) // for ALU Decoder 
//     val Neg = Wire(UInt(1.W)) // Branch 
//     val Branch = Wire(UInt(1.W))
//     val Jump = Wire(UInt(1.W))
//     //Main Decoder
//     val decodersignals = ListLookup(
//         // Input signal 
//         io.op,
//         // Default Output
//         List(
//             0.U(5.W),  // ImmSrc
//             0.U(1.W),  // RegWrite
//             0.U(1.W),  // MemWrite
//             0.U(1.W),  //ALUSrc  0 -> no Imm , 1 -> Imm 
//             0.U(1.W),  //Jump 
//             0.U(1.W) ,  //Branch
//             "b00".U(2.W) ,//ALUOp
//             "b00".U(2.W)//ResultSrc 
//         ),
//         Array(
//             SlimInst.TYPE_R->List (
//                 "b00000".U,
//                 "b1".U,
//                 "b0".U,
//                 "b0".U,
//                 "b0".U,         //Jump 
//                 "b0".U ,          //Branch
//                 "b10".U(2.W),
//                 "b00".U
//             ),
//             SlimInst.TYPE_J->List(
//                 "b00010".U,
//                 "b1".U,
//                 "b0".U,
//                 "b1".U,
//                 "b0".U,          //Jump 
//                 "b0".U(1.W)   ,        //Branch
//                 "b00".U(2.W),
//                 "b10".U
//             ),
//             SlimInst.TYPE_B->List(
//                 "b00100".U,
//                 "b0".U,
//                 "b0".U,
//                 "b0".U,
//                 "b0".U,          //Jump 
//                 "b1".U       ,   //Branch
//                 "b00".U(2.W),
//                 "b00".U
//             ),
//             SlimInst.TYPE_I_ALU->List(
//                 "b10000".U,
//                 "b1".U,
//                 "b0".U,
//                 "b1".U,
//                 0.U,          //Jump 
//                 0.U      ,  //Branch
//                 "b10".U(2.W),
//                 "b00".U
//             ),
//             SlimInst.TYPE_I_LOAD->List(
//                 "b10000".U,
//                 "b1".U,
//                 "b0".U,
//                 "b0".U,
//                 0.U,          //Jump 
//                 0.U    ,       //Branch
//                 "b00".U(2.W)  ,    //
//                 "b01".U
//             ),
//             SlimInst.TYPE_S-> List(
//                 "b01000".U,
//                 "b0".U,
//                 "b1".U,
//                 "b1".U,
//                 0.U,          //Jump 
//                 0.U    ,       //Branch
//                 "b00".U(2.W),
//                 "b00".U
//             )
//         )
//     )
//     val immSrc::regWrite::memWrite::aluSrc::jump::branch::alu_op::resultSrc::Nil = decodersignals
//     Neg := "b0".U
//     //ALU Decoder
//     val ALUOp = alu_op 
//     when(ALUOp === "b00".U){
//         io.ALUCtrl := ALU_op.op_add//Add
//     }.elsewhen(ALUOp === "b10".U){
//         when(io.funct3 === "b000".U ){
//             io.ALUCtrl :=  ALU_op.op_sub
//             Neg := "b0".U(1.W)
//             //beq 
//         }.elsewhen(io.funct3 === "b001".U){
//             io.ALUCtrl :=  ALU_op.op_sub
//             Neg := "b1".U(1.W)
//             //bne
//         }.elsewhen(io.funct3 === "b100".U){
//             io.ALUCtrl :=  ALU_op.op_slt
//             Neg := "b0".U(1.W)
//             //blt 
//         }.elsewhen(io.funct3 === "b101".U){
//             io.ALUCtrl :=  ALU_op.op_slt
//             Neg := "b1".U(1.W)
//             //bge
//         }.elsewhen(io.funct3 === "b110".U){
//             io.ALUCtrl :=  ALU_op.op_sltu
//             Neg := "b0".U(1.W)
//             //bltu
//         }.elsewhen(io.funct3 === "b111".U){
//             io.ALUCtrl :=  ALU_op.op_sltu
//             Neg := "b1".U(1.W)
//             //bgeu
//         }.otherwise{
//             io.ALUCtrl := ALU_op.op_add
//             Neg := "b1".U(1.W)
//         }
//     }.otherwise{
//         when(io.funct3 === "b000".U && Cat(io.funct7, io.op(5)) === "b11".U ){
//             io.ALUCtrl := ALU_op.op_sub
//             //sub 
//         }.elsewhen(io.funct3 === "b000".U ){
//             io.ALUCtrl := ALU_op.op_add
//             //add
//         }.elsewhen(io.funct3 === "b001".U){
//             io.ALUCtrl := ALU_op.op_sll
//             //sll
//         }.elsewhen(io.funct3 === "b010".U){
//             io.ALUCtrl := ALU_op.op_slt
//             //slt
//         }.elsewhen(io.funct3 === "b011".U){
//             io.ALUCtrl := ALU_op.op_sltu
//             //sltu
//         }.elsewhen(io.funct3 === "b100".U){
//             io.ALUCtrl := ALU_op.op_xor
//             //xor
//         }.elsewhen(io.funct3 ==="b101".U&& io.funct7 === "b0".U){
//             io.ALUCtrl := ALU_op.op_srl
//             //srl
//         }.elsewhen(io.funct3 ==="b101".U&& io.funct7 === "b1".U){
//             io.ALUCtrl := ALU_op.op_sra
//             //sra
//         }.elsewhen(io.funct3 ==="b110".U ){
//             io.ALUCtrl := ALU_op.op_or
//             //or
//         }otherwise{
//             io.ALUCtrl := ALU_op.op_and
//             //and 
//         }
//     }
//     //beq bne blt bge bltu bgeu 
//     //Branch Decoder 

//     Jump := jump 
//     Branch := branch
//     io.PCSrc := (( io.Zero ^ Neg ) & Branch) | Jump 
//     io.ResultSrc := resultSrc
//     io.ALUSrc := aluSrc
//     io.ImmSrc := immSrc
//     io.MemWrite := memWrite
//     io.RegWrite := regWrite
    
// }

 
 
 
 
 
 