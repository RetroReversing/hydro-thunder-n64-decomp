#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns 1 when valueA is less than 30 units ahead of valueB (valueA - 30 < valueB), otherwise 0. */ s32 isGapUnder30(f32 valueA, f32 valueB) {
    s32 result;

    result = 1;
    if (!((valueA - 30.0f) < valueB)) {
        result = 0;
    }
    return result;
}

