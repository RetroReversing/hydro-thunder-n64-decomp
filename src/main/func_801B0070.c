#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_80256660[];
extern f32 D_802745C8;
extern f32 D_802745CC;
extern s32 gCourseIndex;

f32 func_801B0070(void) {
    return D_80256660[gCourseIndex] + D_802745C8 + D_802745CC;
}
