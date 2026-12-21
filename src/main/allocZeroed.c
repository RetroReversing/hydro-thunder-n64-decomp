#include "common_local_source_657129997609.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_801E20B4();
s32 Amemset();

s32 allocZeroed(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_801E20B4(arg0, 1);
    Amemset(temp_v0, 0, arg0);
    return temp_v0;
}
