module top(
    input clk,
    input a,
    input b,
    output f);
    always @(posedge clk){
        f = a ^ b;
    }
endmodule
