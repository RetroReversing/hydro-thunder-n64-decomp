#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gModelLoadFailed;

s32 func_8022E810(void) {
    gModelLoadFailed = 0;
    return 1;
}
