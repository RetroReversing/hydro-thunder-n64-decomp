#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8027E324;

s32 func_80201CE0(s32 arg0) {
    return D_8027E324 + (arg0 * 0x14);
}
