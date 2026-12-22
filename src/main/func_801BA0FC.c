#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 viewportObjectCount;
extern s32 viewportObjects;

/* Clears the viewport object count and all 10 viewport object slots. */ void func_801BA0FC(void) {
    char *slot;
    u32 index;

    viewportObjectCount = 0;
    index = 0;
    slot = &viewportObjects;
    do {
        *(s32 *)slot = 0;
        index += 1;
        slot += 4;
    } while (index < 0xAU);
}

