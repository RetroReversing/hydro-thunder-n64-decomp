#include "common_local_source_657129998168.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 romCopyToRam();
extern s32 D_80264DF0;
extern char D_CB170[];

s32 func_8022FC10(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_lo;

    temp_lo = arg1 * arg2;
    romCopyToRam(arg0, D_80264DF0 + D_CB170, temp_lo);
    return temp_lo;
}
