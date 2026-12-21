#include "common_local_source_657129997214.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8027B520;
extern s32 D_8027B524;

s32 func_801EA090(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = D_8027B520;
    D_8027B520 = arg0;
    D_8027B524 = arg1;
    return temp_v0;
}
