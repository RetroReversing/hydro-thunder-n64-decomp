#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8027B380;
extern s32 D_8027B3EC;
extern s32 D_8027B3F0;
extern s32 hudState;

/* Zeroes the nine words of the HUD counter block below D_8027B380, then resets the HUD globals and returns 1. */ s32 func_801E37C8(void) {
    char *cursor;
    s32 remaining;

    remaining = 8;
    cursor = &D_8027B380;
    do {
        *(s32 *)cursor = 0;
        remaining -= 1;
        cursor -= 4;
    } while (remaining >= 0);
    D_8027B3F0 = 6;
    hudState = 0;
    D_8027B3EC = 0;
    return 1;
}

