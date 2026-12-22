#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
float mathSinf(float); /* matched callee */
extern f64 gRadToDeg;
extern f64 gSineStepDeg;
extern f32 gSineTable;

/* Fills gSineTable with 4096 sine samples covering one full turn, stepping 360/4096 degrees per entry. */ void initSineTable(void) {
    char *entry;
    f32 angleDeg;
    f64 angleDegD;
    f64 stepDeg;
    f64 radToDeg;
    s32 i;

    radToDeg = gRadToDeg;
    stepDeg = gSineStepDeg;
    angleDeg = 0.0f;
    i = 0;
    entry = &gSineTable;
    do {
        angleDegD = (f64) angleDeg;
        i += 1;
        *(f32 *)entry = mathSinf((f32) (angleDegD / radToDeg));
        entry += 4;
        angleDeg = (f32) (angleDegD + stepDeg);
    } while (i < 0x1000);
}

