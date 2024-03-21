module top(
    input clk,
    input a,
    input b,
    output f);
    always @(posedge clk) begin
       f[0] <= a ^b; 
    end
endmodule
