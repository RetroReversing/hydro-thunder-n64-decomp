#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 hudState;

s32 func_801E4224(s32 arg0) {
    hudState = arg0;
    return 1;
}
