#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 mat3TransformVec3(s32, s32, s32 *);
void vec3Sub(s32 *, s32);

/* Converts a world-space point into the local frame of xform: subtracts the origin (at +0x0) and applies the 3x3 rotation at +0xC. */ s32 func_801F0E1C(s32 dst, s32 point, s32 xform) {
    s32 localDelta[4];

    vec3Sub(localDelta, point);
    mat3TransformVec3(dst, xform + 0xC, localDelta);
    return dst;
}
