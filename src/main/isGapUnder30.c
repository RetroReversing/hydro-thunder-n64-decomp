#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 isGapUnder30(f32 arg0, f32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (!((arg0 - 30.0f) < arg1)) {
        var_v0 = 0;
    }
    return var_v0;
}
