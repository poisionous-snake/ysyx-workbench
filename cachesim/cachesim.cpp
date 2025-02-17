#include <cmath>
#include <cassert>
#include <vector>
#include <cstdint>
#include <cstdio>

const int TotalSize = 4 * 16; // Bytes
#define INDEX_MAX 16
#define WAY_MAX 16

enum {
  LRU,
  Random,
};

struct MetaBundle {
  uint32_t tag;
  uint32_t age; // for LRU
  bool valid;
};

/*
 * Assume we have TotalSize, Ways, LineSize,
 * we can calculate Sets, TagBits...
 */

class Cache {
public:
  Cache(int ways, int lineSize, int policy)
  : Ways(ways), LineSize(lineSize), replacement_policy(policy) {
    Sets = TotalSize / LineSize / Ways;
    OffsetBits = log2(LineSize);
    IndexBits = log2(Sets);
    TagBits = 32 - OffsetBits - IndexBits;

    metaArray = new MetaBundle*[Sets];
    for (int i = 0; i < Sets; i++) {
      metaArray[i] = new MetaBundle[Ways];
    }
  }

  ~Cache() {
    for (int i = 0; i < Sets; i++) {
      delete[] metaArray[i];
    }
    delete[] metaArray;
  }

  void access(uint32_t addr) {
    uint32_t index = (addr >> OffsetBits) & ((1 << IndexBits) - 1);
    uint32_t tag = addr >> (OffsetBits + IndexBits);
    nr_access++;
    if (Ways == 1) {
      assert(Ways == 1);
      if (metaArray[index][0].tag != tag || !metaArray[index][0].valid) {
        nr_miss++;
        metaArray[index][0].tag = tag;
        metaArray[index][0].valid = true;
      }
    } else { // Ways >= 2 
      assert(Ways >= 2);
      bool miss = true;
      for (int i = 0; i < Ways; i++) {
        if (metaArray[index][i].tag == tag && metaArray[index][i].valid) {
          miss = false;
          // age update
          int age = metaArray[index][i].age;
          for (int j = 0; j < Ways; j++) 
            if (metaArray[index][j].age < age) metaArray[index][j].age++;
          metaArray[index][i].age = 1;
          break;
        }
      }
      if (miss) {
        nr_miss++;
        // compulsory miss 
        for (int i = 0; i < Ways; i++) {
          if (!metaArray[index][i].valid) {
            metaArray[index][i].tag = tag;
            metaArray[index][i].valid = true;
            // age update
            for (int j = 0; j < Ways; j++) 
              if (metaArray[index][j].age > 0) metaArray[index][j].age++;
            metaArray[index][i].age = 1;
          }
        }
        if (replacement_policy == LRU) {
          // 4 3 2 1 0 => 4: oldest, 1: youngest, 0: used
          for (int j = 0; j < Ways; j++) 
              if (metaArray[index][j].age == Ways) {
                metaArray[index][j].age = 1; // replace
                metaArray[index][j].tag = tag;
              } else {
                metaArray[index][j].age++;
              }
        } else if (replacement_policy == Random) {
          int target_way = rand() % Ways;
          metaArray[index][target_way].tag = tag;
          metaArray[index][target_way].valid = true;
        }
      }
    }
  }

  void statistics(){
    size_t nr_hit = nr_access - nr_miss;
    printf("TotalSize:%d, Sets: %d, Ways: %d, LineSize: %d(bytes)\n", TotalSize, Sets, Ways, LineSize);
    printf("%s\n", replacement_policy == LRU ? "LRU" : "Random");
    printf("total access: %lu\n", nr_access);
    printf("hit: %lu, miss: %lu\n", nr_access - nr_miss, nr_miss);
    printf("hit rate: %.2lf%%, miss rate: %.2lf%%\n", 100.0 * nr_hit / nr_access, 100.0 * nr_miss / nr_access);
    printf("miss penalty: \n");
    printf("-----------------------------\n");
  }
private:
  int replacement_policy;
  int Ways;
  int LineSize;
  int Sets;
  int OffsetBits;
  int IndexBits;
  int TagBits;
  size_t nr_access = 0;
  size_t nr_miss = 0;
  MetaBundle** metaArray;
};

std::vector<uint32_t> addr_buffer;

void run_trace(Cache &cache) {
  for(size_t i = 0; i < addr_buffer.size(); i++) {
    cache.access(addr_buffer[i]);
  }
}
int main(int argc, char *argv[]){
  assert(argc == 2);

  FILE *fp = fopen(argv[1], "r");
  assert(fp);

  uint32_t addr;
  while(fscanf(fp, "%x", &addr) != EOF)
    addr_buffer.push_back(addr);

  // Traverse all possibilities
  for(int LineSize = 1; LineSize <= TotalSize; LineSize *= 2){
  // int LineSize = 16;
    for(int ways = 1; ways <= TotalSize / LineSize; ways *= 2){
      Cache cacheRandom = Cache(ways, LineSize, Random);
      run_trace(cacheRandom);
      cacheRandom.statistics();

      Cache cacheLRU = Cache(ways, LineSize, LRU);
      run_trace(cacheLRU);
      cacheLRU.statistics();
    }
  }

  return 0;
}
