#include "common_local_source_657129998239.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 clampFloat(f32 arg0, f32 arg1, f32 arg2) {
    f32 var_fv0;

    var_fv0 = arg0;
    if (arg2 < var_fv0) {
        return arg2;
    }
    if (var_fv0 < arg1) {
        var_fv0 = arg1;
    }
    return var_fv0;
}
