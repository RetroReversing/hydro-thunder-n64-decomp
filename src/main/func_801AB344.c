#include "common.h"

/* adapted from similar verified C in func_801AD108 (matched), with its names changed by decompdecomp */
extern void func_801AB3A4(void *);
extern void func_801AB75C(s32, s32);
extern s32 allocZeroed(s32);

void attachFlameGlowState(void *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = allocZeroed(0x20);
    if (temp_v0 != 0) {
        func_801AB75C(temp_v0 + 0xC, arg1);
        *(s32 *)((u8 *)arg0 + 0x43C) = temp_v0;
        func_801AB3A4(arg0);
    }
}
