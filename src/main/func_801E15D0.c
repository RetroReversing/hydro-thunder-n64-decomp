#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gByteFlagTable[];

/* Clears the 256-byte flag table, then sets entries 1 through 9 to 1. Always returns 1. */ s32 func_801E15D0(void) {
    u32 index;
    u32 flagIndex;

    index = 0;
    do {
        *(gByteFlagTable + index) = 0;
        index += 1;
    } while (index < 0x100U);
    flagIndex = 1;
    do {
        *(gByteFlagTable + flagIndex) = 1;
        flagIndex += 1;
    } while (flagIndex < 0xAU);
    return 1;
}

