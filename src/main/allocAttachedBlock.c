#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void resetAttachedBlockState(void *);
s32 initGlowModelSet(s32, s32);
s32 setupModelPointerTable(s32, s32);
s32 allocZeroed(s32);

/* Allocates a 0x64-byte block, initialises its two sub-blocks with param, stores it at obj+0x43C, then runs resetAttachedBlockState on obj; does nothing if the allocation fails. */ void allocAttachedBlock(void *obj, s32 param) {
    s32 block;

    block = allocZeroed(0x64);
    if (block == 0) {
        return;
    }
    initGlowModelSet(block + 0xC, param);
    setupModelPointerTable(block + 0x18, param);
    *(s32 *)((u8 *)obj + 0x43C) = block;
    resetAttachedBlockState(obj);
}
