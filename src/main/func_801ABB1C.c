#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in initEffectSlotState (matched), with its names changed by decompdecomp */
extern void resetFlameGlowStateAlt(void *);
extern void initGlowModelsB(s32, s32);
extern s32 allocZeroed(s32);

/* Allocates a zeroed 0x20-byte glow state, stores it in the owner at +0x43C, and initialises its glow models (variant B). */ void func_801ABB1C(void *owner, s32 glowParam) {
    s32 state;

    state = allocZeroed(0x20);
    if (state != 0) {
        initGlowModelsB(state + 0xC, glowParam);
        *(s32 *)((u8 *)owner + 0x43C) = state;
        resetFlameGlowStateAlt(owner);
    }
}

