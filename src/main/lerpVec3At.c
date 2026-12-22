#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Linearly interpolates a 3D vector: out = from + (to - from) * t, and returns out. */ void *lerpVec3At(void *out, void *from, void *to, f32 t) {
    f32 *dst = out;
    f32 *fromVec = from;
    f32 *toVec = to;
    f32 x;
    f32 y;
    f32 z;

    x = (toVec[0] - fromVec[0]) * t + fromVec[0];
    y = (toVec[1] - fromVec[1]) * t + fromVec[1];
    z = (toVec[2] - fromVec[2]) * t + fromVec[2];
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    return out;
}

