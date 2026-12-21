#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80282F50;
extern s32 D_80282F54;

void func_80214CBC(s32 arg0) {
    if (((D_80282F50 != 0) | (arg0 == 0)) != 0) {
        D_80282F54 = arg0;
    }
}
