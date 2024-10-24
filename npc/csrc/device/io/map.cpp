// #include <isa.h>
// #include <memory/host.h>
// #include <memory/vaddr.h>
// #include <device/map.h>
// #include <trace.h>

// #define IO_SPACE_MAX (2 * 1024 * 1024)

// static uint8_t *io_space = NULL;
// static uint8_t *p_space = NULL;

// uint8_t* new_space(int size) {
//   uint8_t *p = p_space;
//   // page aligned;
//   size = (size + (PAGE_SIZE - 1)) & ~PAGE_MASK;
//   p_space += size;
//   assert(p_space - io_space < IO_SPACE_MAX);
//   return p;
// }

// static void check_bound(IOMap *map, paddr_t addr) {
//   if (map == NULL) {
//     Assert(map != NULL, "map.cpp:23:address (" FMT_PADDR ") is out of bound at pc = " FMT_WORD, addr, dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__ifu__DOT__pc__DOT__pcReg);
//   } else {
//     Assert(addr <= map->high && addr >= map->low,
//         "map.cpp:26:address (" FMT_PADDR ") is out of bound {%s} [" FMT_PADDR ", " FMT_PADDR "] at pc = " FMT_WORD,
//         addr, map->name, map->low, map->high, dut.rootp->ysyxSoCFull__DOT__asic__DOT__cpu__DOT__cpu__DOT__ifu__DOT__pc__DOT__pcReg);
//   }
// }

// static void invoke_callback(io_callback_t c, paddr_t offset, int len, bool is_write) {
//   if (c != NULL) { c(offset, len, is_write); }
// }

// void init_map() {
//   io_space = (uint8_t*)(IO_SPACE_MAX);
//   assert(io_space);
//   p_space = io_space;
// }
// /* map_read 和 map_write 用于将地址 addr 映射到 map 所指示的目标空间并进行访问
//    访问时，可能会触发相应的回调函数，对设备和目标空间的状态进行更新
//  */
// word_t map_read(paddr_t addr, int len, IOMap *map) {
//   assert(len >= 1 && len <= 8);
//   check_bound(map, addr);
//   paddr_t offset = addr - map->low;
//   invoke_callback(map->callback, offset, len, false); // prepare data to read
//   word_t ret = host_read(map->space + offset, len);
//   // IFDEF(CONFIG_DTRACE, trace_dread(addr, len, map));
//   return ret;
// }

// void map_write(paddr_t addr, int len, word_t data, IOMap *map) {
//   printf("len = %d\n", len );
//   assert(len >= 1 && len <= 8);
//   check_bound(map, addr);
//   paddr_t offset = addr - map->low;
//   printf("map.cpp:%p", map->space );
//   host_write(map->space + offset, len, data);
//   invoke_callback(map->callback, offset, len, true);
//   // IFDEF(CONFIG_DTRACE, trace_dwrite(addr, len, data, map));
// }