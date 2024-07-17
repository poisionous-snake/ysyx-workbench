import "DPI-C" function void dpic_ebreak(void);
module Ebreak(
  input wire isEbreak
);
always @(*) begin
    if (isEbreak) begin 
      dpic_ebreak();
    end
end
endmodule