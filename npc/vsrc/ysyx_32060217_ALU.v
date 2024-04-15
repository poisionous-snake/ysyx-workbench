typedef enum logic[2:0]{
    nop = 2'h0,
    add = 2'h1,
    sub = 2'h2,
    
}operation_t/*verilator public*/

module ysyx_23060217_ALU #(
    paramter WIDTH = 32
)(
    input clk,
    input rst,

    input operation_t op_in,
    input [WIDTH-1:0] a_in,
    input [WUDTH-1:0] b_in,

    output logic [WIDTH-1:0] out,
);
    always_comb begin 
        case (op_in)
            add: result = a_in + b_in;
            sub: result = a_in + (~b_in_r + 1'b1);
            default: result = '0;
        endcase
    end


endmodule