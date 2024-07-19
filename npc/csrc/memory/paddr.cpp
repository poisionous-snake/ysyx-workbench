#include <memory/host.h>
#include <memory/paddr.h>
#include <isa.h>
#include <trace.h>
#include "VTop.h"
#include "svdpi.h"
#include "VTop.h"
#if   defined(CONFIG_PMEM_MALLOC)
static uint8_t *pmem = NULL;
#else // CONFIG_PMEM_GARRAY
static uint8_t pmem[CONFIG_MSIZE] PG_ALIGN = {};
#endif

uint8_t* guest_to_host(paddr_t paddr) { return pmem + paddr - CONFIG_MBASE; }
paddr_t host_to_guest(uint8_t *haddr) { return haddr - pmem + CONFIG_MBASE; }

static word_t pmem_read(paddr_t addr, int len) {
  word_t ret = host_read(guest_to_host(addr), len);
  return ret;
}

static void pmem_write(paddr_t addr, int len, word_t data) {
  host_write(guest_to_host(addr), len, data);
}

static void out_of_bound(paddr_t addr) {
  panic("address = " FMT_PADDR " is out of bound of pmem [" FMT_PADDR ", " FMT_PADDR "] at pc = " FMT_WORD,
      addr, PMEM_LEFT, PMEM_RIGHT, cpu.pc);
}

void init_mem() {
#if   defined(CONFIG_PMEM_MALLOC)
  pmem = malloc(CONFIG_MSIZE);
  assert(pmem);
#endif
  IFDEF(CONFIG_MEM_RANDOM, memset(pmem, rand(), CONFIG_MSIZE));
  Log("physical memory area [" FMT_PADDR ", " FMT_PADDR "]", PMEM_LEFT, PMEM_RIGHT);
}

word_t paddr_read(paddr_t addr, int len) {
  IFDEF(CONFIG_MTRACE,display_pread(addr, len));
  if (likely(in_pmem(addr))) return pmem_read(addr, len);
  // IFDEF(CONFIG_DEVICE, return mmio_read(addr, len));
  out_of_bound(addr);
  return 0;
}

void paddr_write(paddr_t addr, int len, word_t data) {
  IFDEF(CONFIG_MTRACE,display_pwrite(addr, len, data));
  if (likely(in_pmem(addr))) { pmem_write(addr, len, data); return; }
  // IFDEF(CONFIG_DEVICE, mmio_write(addr, len, data); return);
  out_of_bound(addr);
}

extern "C" paddr_t paddr_read(uint32_t addr) {
  // IFDEF(CONFIG_MTRACE, trace_mread(addr));
  if (likely(in_pmem(addr))) {
    return  host_read(guest_to_host(addr), 4);
  }else{
    return 0;
  }
  // *data = device_read(addr, 8); // WARN: no len specified in DPI-C interface
}
extern "C" void paddr_write(paddr_t addr, word_t data, uint8_t mask) {
  int len;
  switch (mask) {
    case 0x01: len = 1; break;
    case 0x03: len = 2; break;
    case 0x0f: len = 4; break;
    //case 0xff: len = 8; break;
    case 0x00: return;
    default: panic("paddr_write wrong mask: %02x", mask);
  }
  if (likely(in_pmem(addr))) { host_write(guest_to_host(addr), len, data); return; }
  // device_write(addr, len, data);
}
