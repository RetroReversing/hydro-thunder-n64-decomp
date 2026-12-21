#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80275670;
extern s32 gViewportObjects;

void func_801BA0FC(void) {
    char *var_v1;
    u32 var_a0;

    D_80275670 = 0;
    var_a0 = 0;
    var_v1 = &gViewportObjects;
    do {
        *(s32 *)var_v1 = 0;
        var_a0 += 1;
        var_v1 += 4;
    } while (var_a0 < 0xAU);
}
