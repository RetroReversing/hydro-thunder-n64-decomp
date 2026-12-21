#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80275300;

void func_801B6970(void) {
    char *var_v1;
    u32 var_a0;

    var_a0 = 0;
    var_v1 = &D_80275300;
    do {
        *(s32 *)var_v1 = 0;
        var_a0 += 1;
        var_v1 += 4;
    } while (var_a0 < 5U);
}
