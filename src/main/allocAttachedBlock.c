#include "common_local_source_657129996308.h"

void func_801AAB50(void *);
s32 func_801AAF20(s32, s32);
s32 func_801AB200(s32, s32);
s32 allocZeroed(s32);

/* Allocates a 0x64-byte block, initialises its two sub-blocks with param, stores it at obj+0x43C, then runs func_801AAB50 on obj; does nothing if the allocation fails. */ void allocAttachedBlock(void *obj, s32 param) {
    s32 block;

    block = allocZeroed(0x64);
    if (block == 0) {
        return;
    }
    func_801AAF20(block + 0xC, param);
    func_801AB200(block + 0x18, param);
    *(s32 *)((u8 *)obj + 0x43C) = block;
    func_801AAB50(obj);
}
