#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sTrackLimit;
extern s32 D_8025838C;

void func_801E2F18(void) {
    if (D_8025838C != 0) {
        sTrackLimit = 0;
        D_8025838C = 0;
    }
}
