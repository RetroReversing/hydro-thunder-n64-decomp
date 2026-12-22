#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 mat3MulVec3();
s32 vec3Add();

/* Applies the transform's 3x3 part (transposed, see mat3MulVec3) to localPos, adds its translation, and writes the result to worldPos. */ /* Rotates localPos by the transform's 3x3 matrix, adds its translation, and writes the result to worldPos. */ s32 localToWorldPoint(s32 worldPos, s32 localPos, s32 transform) {
    mat3MulVec3(worldPos, transform + 0xC, localPos);
    vec3Add(worldPos, transform);
    return worldPos;
}

