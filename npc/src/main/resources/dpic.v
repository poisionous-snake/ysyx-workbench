import "DPI-C" function int paddr_read(
  input  longint unsigned addr,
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