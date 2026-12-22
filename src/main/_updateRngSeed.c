#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 sRngSeed;

/* Advances the global RNG seed one step (shift left, fold in the top bit, multiply by 0x794F) and returns the new seed. */ s32 _updateRngSeed(void) {
    s32 seed;
    s32 prevSeed;

    seed = sRngSeed;
    prevSeed = seed;
    seed = seed * 2;
    if ((prevSeed ^ seed) < 0) {
        seed |= 1;
    }
    seed = seed * 0x794F;
    sRngSeed = seed;
    return seed;
}

