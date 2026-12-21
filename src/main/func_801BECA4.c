#include "common_local_source_657129996658.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadNamedModel(s32);                             /* extern */
s32 func_801EFBAC();                                /* extern */

s32 func_801BECA4(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 temp_v0;

    *arg2 = func_801EFBAC(arg0);
    temp_v0 = loadNamedModel(arg0);
    *arg1 = temp_v0;
    return temp_v0 != 0;
}
