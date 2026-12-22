#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Clamps value to [minValue, maxValue]. The upper bound is checked first, so it takes priority when the bounds are inverted. */ /* Clamps value to the range [minValue, maxValue]; maxValue wins if the bounds are inverted. */ f32 clampFloat(f32 value, f32 minValue, f32 maxValue) {
    f32 result;

    result = value;
    if (maxValue < result) {
        return maxValue;
    }
    if (result < minValue) {
        result = minValue;
    }
    return result;
}

