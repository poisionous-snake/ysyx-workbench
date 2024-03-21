module top(
    input clk,
    input a,
    input b,
    output f);
    always @(posedge clk) begin
       assign f = a ^b; 
    end
endmodule
