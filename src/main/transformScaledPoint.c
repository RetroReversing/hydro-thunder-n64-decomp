#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * vec3Add();
void * vec3ScaleInPlace(void *, f32); /* matched callee */
s32 mat3MulVec3();

/* Writes a scaled local-space point into out, rotated by obj's 3x3 transform and offset by obj's position; returns out. */ void *transformScaledPoint(void *out, s32 localPos, f32 scale, void *obj) {
    mat3MulVec3(out, obj + 0xC, localPos);
    vec3ScaleInPlace(out, scale);
    vec3Add(out, obj);
    return out;
}

