#include "common.h"

/* adapted from similar verified C in func_801AD108 (matched), with its names changed by decompdecomp */
extern void func_801A9A9C(void *);
extern void initGlowModels(s32, s32);
extern s32 allocZeroed(s32);

/* Allocates a zeroed 0x20-byte glow state, stores it in the owner at +0x43C, and initialises its glow models. */ void attachGlowState(void *owner, s32 glowParam) {
    s32 state;

    state = allocZeroed(0x20);
    if (state != 0) {
        initGlowModels(state + 0xC, glowParam);
        *(s32 *)((u8 *)owner + 0x43C) = state;
        func_801A9A9C(owner);
    }
}
