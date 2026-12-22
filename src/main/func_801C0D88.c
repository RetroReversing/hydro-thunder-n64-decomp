#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 D_802AB01C;
s32 func_801C1240(void);

/* Marks the 16 voice-id slots ending at D_802AB01C as empty (-1), then runs func_801C1240 and returns 1. */ s32 func_801C0D88(void) {
    s32 *slot;
    s32 remaining;
    s32 noVoice;

    noVoice = -1;
    remaining = 0xF;
    slot = &D_802AB01C;
    do {
        *slot = noVoice;
        remaining -= 1;
        slot -= 1;
    } while (remaining >= 0);
    func_801C1240();
    return 1;
}

