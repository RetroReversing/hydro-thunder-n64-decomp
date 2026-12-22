#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 stepRandomSeed();                                /* extern */

/* Returns a pseudo-random value in [0, range) by scaling the top 16 bits of the next LCG seed. */ u32 func_80232ABC(s32 range) {
    return (u32) ((stepRandomSeed() & 0xFFFF) * range) >> 0x10;
}

