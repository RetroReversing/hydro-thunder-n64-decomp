#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 gUnitValue;

/* Clamps value to the range [0, 1] and stores it in the shared unit-interval global. */ void func_80202D14(f32 value) {
    f32 clamped;
    f32 bound;

    clamped = value;
    bound = 0.0f;
    if ((clamped < 0.0f) || (bound = 1.0f, (clamped > 1.0f))) {
        clamped = bound;
    }
    gUnitValue = clamped;
}

