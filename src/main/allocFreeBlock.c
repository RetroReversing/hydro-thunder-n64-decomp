#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void *allocPoolSlot(void *);
extern void *sFreeBlockList;

/* First-fit allocator: finds the first free block with at least size units, takes size units from its end, and unlinks the block if it is used up. Returns the new allocation node, or NULL if nothing fits. */ void *allocFreeBlock(s32 size) {
    u8 *block;
    u8 *fitBlock;
    u8 *prevFit;
    u8 *prevBlock;
    u8 *allocated;
    s32 remaining;
    s32 blockStart;
    s32 blockSize;

    block = sFreeBlockList;
    fitBlock = NULL;
    prevFit = NULL;
    prevBlock = NULL;
    while (block != NULL) {
        if (*(s32 *)(block + 4) >= size) {
            fitBlock = block;
            prevFit = prevBlock;
            break;
        }
        prevBlock = block;
        block = *(u8 **)(prevBlock + 0xC);
    }
    if (fitBlock != NULL) {
        allocated = allocPoolSlot(prevBlock);
        blockStart = *(s32 *)(fitBlock + 0);
        blockSize = *(s32 *)(fitBlock + 4);
        *(s32 *)(allocated + 4) = size;
        *(s32 *)(allocated + 0) = (blockStart + blockSize) - size;
        remaining = *(s32 *)(fitBlock + 4) - size;
        *(s32 *)(fitBlock + 4) = remaining;
        if (remaining == 0) {
            if (prevFit != NULL) {
                *(u8 **)(prevFit + 0xC) = *(u8 **)(fitBlock + 0xC);
                *(s32 *)(fitBlock + 8) = 0;
            } else {
                *(s32 *)(fitBlock + 8) = 0;
                sFreeBlockList = *(u8 **)(fitBlock + 0xC);
            }
        }
        return allocated;
    }
    return NULL;
}
