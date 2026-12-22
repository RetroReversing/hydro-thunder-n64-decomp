#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 gSineQuarterTable[];
extern s32 gSineIndex;

/* Returns the quarter-wave sine sample (0, 1, 0, -1) for the low two bits of gSineIndex. */ f32 func_80232C30(void) {
    return gSineQuarterTable[(gSineIndex & 3)];
}

