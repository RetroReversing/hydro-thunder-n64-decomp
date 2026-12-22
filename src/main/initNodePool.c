#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 queryWorkHeapFreeAlt(void);
s32 allocObject(u32);
extern s32 gNodeList;
extern s32 gNodeCapacity;

/* Sets up the node pool: a count of 0 means the default of 20 nodes. Each node is 0x58 bytes. Allocates the pool if enough heap is free and returns its size in bytes, or 0 on failure. */ u32 initNodePool(s32 nodeCount) {
    u32 poolBytes;
    s32 freeBytes;

    gNodeList = 0;
    gNodeCapacity = nodeCount;
    if (nodeCount == 0) {
        gNodeCapacity = 0x14;
    }
    poolBytes = gNodeCapacity * 0x58;
    freeBytes = queryWorkHeapFreeAlt();
    if ((u32) freeBytes >= poolBytes) {
        gNodeList = allocObject(poolBytes);
        return poolBytes;
    }
    return 0;
}

