#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sRandomSeed;

/* Advances the linear congruential random seed (multiplier 5, increment 1). */ void func_80232A44(void) {
    sRandomSeed = (sRandomSeed * 5) + 1;
}

