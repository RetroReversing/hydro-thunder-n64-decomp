#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void func_801B9828(void *, void *, s32);
extern s32 gSineIndex;
extern s8 gSineTable[];

/* Per-frame update for a floating rock: advances its counter, fires func_801B9828 on each wrap at 12, and sets the sway amplitude from the sine table. */ void updateRockSway(void *rock) {
    s32 *state;
    s32 count;

    state = *(s32 **)((s8 *)rock + 0x10);
    count = state[0];
    if (count == 0xC) {
        state[0] = 0;
        func_801B9828(rock, state, 1);
    } else {
        state[0] = count + 1;
    }
    *(f32 *)((s8 *)state + 4) = *(f32 *)(gSineTable + ((gSineIndex * 0x1117) & 0x3FFC)) * 2.15f;
}

