#include "common.h"

/* adapted from similar verified C in func_801AD108 (matched), with its names changed by decompdecomp */
extern void resetFlameGlowState(void *);
extern void loadFlameGlowModels(s32, s32);
extern s32 allocZeroed(s32);

/* Allocates a flame glow state on obj, loads its models for level, and clears its flags. */ void initFlameGlowState(void *obj, s32 level) {
    s32 state;

    state = allocZeroed(0x20);
    if (state != 0) {
        loadFlameGlowModels(state + 0xC, level);
        *(s32 *)((u8 *)obj + 0x43C) = state;
        resetFlameGlowState(obj);
    }
}
