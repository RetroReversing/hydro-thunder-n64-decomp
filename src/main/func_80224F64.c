#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 objectPoolBase;

s32 func_80224F64(s32 arg0) {
    return objectPoolBase + (arg0 * 0xB0);
}
