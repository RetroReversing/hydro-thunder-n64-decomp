#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern u16 *gHeapFreeList;

/* Walks the heap block chain from gHeapFreeList and adds the size of each block with flag 2 to total, stopping at the block flagged 8. */ s32 func_802126A8(s32 unused0, s32 unused1, s32 total) {
    u8 *block;
    u8 *nextBlock;
    s32 blockSize;
    u16 blockFlags;

    block = (u8 *)gHeapFreeList;
    if (!(*(u16 *)block & 8)) {
        do {
            blockSize = *(s32 *)(block + 4);
            blockFlags = *(u16 *)block;
            block += blockSize;
            nextBlock = block + 0x10;
            if (blockFlags & 2) {
                total += blockSize;
            }
            blockFlags = *(u16 *)(block + 0x10);
            block = nextBlock;
        } while (!(blockFlags & 8));
    }
    return total;
}
