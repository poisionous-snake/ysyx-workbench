module top(
    input clk,
    input a,
    input b,
    output f);
    always @(posedge clk){
        assign f = a ^ b;
    }
endmodule
