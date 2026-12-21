#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_8027B1D0[];

s32 func_801E15D0(void) {
    u32 var_v1;
    u32 var_v1_2;

    var_v1 = 0;
    do {
        *(D_8027B1D0 + var_v1) = 0;
        var_v1 += 1;
    } while (var_v1 < 0x100U);
    var_v1_2 = 1;
    do {
        *(D_8027B1D0 + var_v1_2) = 1;
        var_v1_2 += 1;
    } while (var_v1_2 < 0xAU);
    return 1;
}
