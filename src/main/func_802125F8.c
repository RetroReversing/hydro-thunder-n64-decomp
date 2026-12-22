#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct MemBlock { u16 flags; s32 size; u32 unk[2]; } MemBlock;
extern MemBlock *gHeapFreeList;
/* Frees the block whose header is blockToFree and merges it with free neighbours
 * before and after it. Walks the block list from gHeapFreeList until the end-of-heap flag (8). */
void func_802125F8(MemBlock *blockToFree) {
    MemBlock *block, *prev, *blockEnd, *nextBlock;
    u16 flags;
    block = gHeapFreeList;
    flags = block->flags;
    prev = 0;
    if (!(flags & 8)) {
        do {
            blockEnd = (MemBlock *)((char *)block + block->size);
            nextBlock = blockEnd + 1;
            if (flags & 2) {
                if (blockToFree != block) goto advance;
                block->flags = 1;
                if (blockEnd[1].flags & 1) {
                    s32 blockSize = block->size;
                    s32 nextSize = blockEnd[1].size;
                    block->size = (blockSize += 16) + nextSize;
                }
                if (prev && (prev->flags & 1)) {
                    s32 prevSize = prev->size;
                    s32 mergedSize = block->size;
                    prev->size = (prevSize += 16) + mergedSize;
                }
                return;
            }
        advance:
            prev = block;
            block = nextBlock;
            flags = block->flags;
        } while (!(flags & 8));
    }
}
