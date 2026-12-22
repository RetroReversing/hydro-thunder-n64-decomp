#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern void resetFlameGlowState(void *);
extern void loadFlameGlowModels(s32, s32);
extern s32 allocZeroed(s32);

/* Allocates a flame glow state on obj, loads its glow models, seeds three values from baseValue, then clears its flags. */
void initFlameGlowState(void *obj, s32 baseValue) {
    s32 state;

    state = allocZeroed(0x20);
    if (state != 0) {
        loadFlameGlowModels(state + 0xC, baseValue);
        *(s32 *)((u8 *)obj + 0x43C) = state;
        resetFlameGlowState(obj);
    }
}

