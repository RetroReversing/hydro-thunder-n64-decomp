#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern u32 gSineIndex;

/* While gSineIndex is within the slot limit, adds 1000 to its counter and 5.0 to its float; otherwise clears the slot's first word. */ void func_801FDAE8(void *slot) {
    if (gSineIndex <= *(u32 *)((s8 *)slot + 0x1C)) {
        *(s32 *)((s8 *)slot + 0x14) = *(s32 *)((s8 *)slot + 0x14) + 0x3E8;
        *(f32 *)((s8 *)slot + 0x18) = *(f32 *)((s8 *)slot + 0x18) + 5.0f;
    } else {
        *(s32 *)((s8 *)slot + 0) = 0;
    }
}

