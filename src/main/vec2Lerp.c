#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Linearly interpolates two 2D float vectors: out = from + (to - from) * t; returns out. */ f32 *vec2Lerp(f32 *out, f32 *from, f32 *to, f32 t) {
    f32 toX = to[0];
    f32 fromX = from[0];
    f32 toY = to[1];
    f32 fromY = from[1];
    out[0] = (toX - fromX) * t + fromX;
    out[1] = (toY - fromY) * t + fromY;
    return out;
}
