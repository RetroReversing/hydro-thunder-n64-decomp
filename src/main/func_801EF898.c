#include "common_local_source_657129997297.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8027B544;
extern s32 D_8027B548;
extern s32 D_8027B54C;

s32 func_801EF898(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_8027B544;
    D_8027B544 = arg0;
    if (arg0 == 0) {
        D_8027B548 = 0;
        D_8027B54C = 0;
    }
    return temp_v0;
}
