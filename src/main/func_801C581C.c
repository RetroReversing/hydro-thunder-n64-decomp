#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_802779D0;

u32 func_801C581C(s32 arg0) {
    char *var_a1;
    u32 var_v1;

    /*__repair_loop_weight*/do {do {do { var_v1 = 0; } while (0);} while (0);} while (0);
    var_a1 = &D_802779D0;
loop_1:
    if (arg0 != *(s32 *)var_a1) {
        var_v1 += 1;
        var_a1 += 4;
        if (var_v1 >= 3U) {
            return -1U;
        }
        goto loop_1;
    }
    return var_v1;
}
