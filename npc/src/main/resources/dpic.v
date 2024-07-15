import "DPI-C" function void paddr_read(
  input  longint unsigned addr,
  output longint unsigned data
);

import "DPI-C" function void paddr_write(
  input longint unsigned addr,
  input longint unsigned data,
  input byte unsigned mask
);

import "DPI-C" function void dpic_ebreak(
  input longint unsigned pc,
  input int unsigned code
);

module DpicStub();

endmodule