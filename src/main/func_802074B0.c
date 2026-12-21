#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80207610();
extern s32 D_8027E490;
extern s32 D_8027E4C0;

s32 func_802074B0(void) {
    char *var_v1;
    u32 var_a0;

    D_8027E490 = 0;
    func_80207610();
    var_a0 = 0;
    var_v1 = &D_8027E4C0;
    do {
        *(s32 *)var_v1 = 0;
        var_a0 += 1;
        var_v1 += 4;
    } while (var_a0 < 0xAU);
    return 1;
}
