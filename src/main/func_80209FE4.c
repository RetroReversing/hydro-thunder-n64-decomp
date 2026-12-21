#include "common_local_source_657129997710.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gStickScrollAccum;
extern f32 D_8025F570;
extern s32 gStickScrollIndex;

void func_80209FE4(f32 arg0, s32 arg1) {
    gStickScrollAccum = 0;
    D_8025F570 = arg0;
    gStickScrollIndex = arg1 >> 1;
}
