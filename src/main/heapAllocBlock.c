#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in heapAllocBlock in TARZAN (matched), with its names changed by decompdecomp */
/* identical to heapAllocBlock in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 acquireHeapLock();
s32 releaseHeapLock(u16 *, u16 *);
extern u16 *gHeapFreeList;

/* Allocates a 16-byte aligned payload of size bytes from the heap block list, tagging the block
   with type. Picks the last free block large enough, splits off the remainder when it is at least
   0x20 bytes, and returns the payload pointer or NULL. */
/* Allocates a 16-byte aligned payload of size bytes from the heap block list, tagging the block with type. Picks the last free block large enough, splits off the remainder when it is at least 0x20 bytes, and returns the payload pointer or NULL. */ u16 *heapAllocBlock(s32 size, s32 type) {
    u16 *fitBlock;
    u16 *block;
    u16 *result;
    char *nextHeader;
    s16 tag;
    u16 firstFlags;
    s32 paddedSize;

    result = NULL;
    tag = type;
    if (size) {
        acquireHeapLock();
        block = gHeapFreeList;
        firstFlags = *block;
        paddedSize = size + 0xF;
        size = paddedSize & ~0xF;
        fitBlock = NULL;
        if (!(firstFlags & 8)) {
            do {
                if (((*(u16 *)((char *)(block) + 0)) & 1) && ((u32) (*(u32 *)((char *)(block) + 4)) >= (u32)size)) {
                    fitBlock = block;
                }
                nextHeader = (char *)block + (*(u32 *)((char *)(block) + 4));
                block = (u16 *)(nextHeader + 0x10);
            } while (!((*(u16 *)(nextHeader + 0x10)) & 8));
        }
        if (fitBlock != NULL) {
            result = (void *) ((0x10) + (s32) fitBlock);
            (*(u16 *)((char *)(fitBlock) + 0)) = 2;
            (*(s16 *)((char *)(fitBlock) + 2)) = tag;
            if ((u32)size != (*(u32 *)((char *)(fitBlock) + 4))) {
                block = (void *) ((s32)result + (u32)size);
                if ((u32) ((*(u32 *)((char *)(fitBlock) + 4)) - (u32)size) >= 0x20U) {
                    (*(u16 *)((char *)(block) + 0)) = 1;
                    (*(s32 *)((char *)(block) + 4)) = (s32) (((*(u32 *)((char *)(fitBlock) + 4)) - (u32)size) - 0x10);
                    (*(u32 *)((char *)(fitBlock) + 4)) = (u32)size;
                }
            }
        }
        releaseHeapLock(fitBlock, block);
    }
    return result;
}
