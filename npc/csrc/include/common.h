#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <cassert>

#include <conf.h>
#include <macro.h>


#include <assert.h>
#include <stdlib.h>

/* verilator */
// #include <verilated.h>
// #include <verilated_vcd_c.h>
// #include <verilated_dpi.h>
// #include <VTop.h>
// #include <VTop___024root.h>
// #include <VTop__Dpi.h>

#if CONFIG_MBASE + CONFIG_MSIZE > 0x100000000ul
#define PMEM64 1
#endif

typedef MUXDEF(CONFIG_ISA64, uint64_t, uint32_t) word_t;
typedef MUXDEF(CONFIG_ISA64, int64_t, int32_t)  sword_t;
#define FMT_WORD MUXDEF(CONFIG_ISA64, "0x%016" PRIx64, "0x%08" PRIx32)

typedef word_t vaddr_t;
typedef MUXDEF(PMEM64, uint64_t, uint32_t) paddr_t;
#define FMT_PADDR MUXDEF(PMEM64, "0x%016" PRIx64, "0x%08" PRIx32)
typedef uint16_t ioaddr_t;

#include <debug.h>