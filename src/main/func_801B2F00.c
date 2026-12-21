#include "common_local_source_657129996467.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80275018;
extern s32 D_8027501C;
extern s32 D_80275024;
extern s32 gObjectFlagPtrs;
extern s32 D_802752F0;

void func_801B2F00(void) {
    char *var_v1;
    u32 var_a0;

    var_a0 = 0;
    var_v1 = &gObjectFlagPtrs;
    D_80275018 = 0;
    D_8027501C = 0;
    D_80275024 = 0;
    do {
        *(s32 *)var_v1 = 0;
        var_a0 += 1;
        var_v1 += 4;
    } while (var_a0 < 0x40U);
    D_802752F0 = 0;
}
