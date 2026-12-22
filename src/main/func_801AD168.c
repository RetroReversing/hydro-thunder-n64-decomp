#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 stepRandomSeed(void);

/* Resets the effect's state block (pointer at +0x43C): clears the first two and last words, and seeds the random word at index 0x15. */ void func_801AD168(s32 *effect) {
    s32 *state;

    state = *(s32 **)((s8 *)effect + 0x43C);
    if (state != NULL) {
        state[0] = 0;
        state[1] = 0;
        state[0x14] = 0;
        state[0x15] = stepRandomSeed();
        state[0x16] = 0;
    }
}

