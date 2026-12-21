#include "common_local_source_657129997327.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 mat3MulVec3();
s32 vec3Add();

s32 localToWorldPoint(s32 arg0, s32 arg1, s32 arg2) {
    mat3MulVec3(arg0, arg2 + 0xC, arg1);
    vec3Add(arg0, arg2);
    return arg0;
}
