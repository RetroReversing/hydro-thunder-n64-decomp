#include "common_local_source_657129998238.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_80264E70[];
extern s32 gSineIndex;

f32 func_80232C30(void) {
    return D_80264E70[(gSineIndex & 3)];
}
