#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Writes the midpoint of 2D points a and b into out and returns out. */ f32 *vec2Midpoint(f32 *out, f32 *a, f32 *b) {
    f32 x = (a[0] + b[0]) * 0.5f;
    f32 y = (a[1] + b[1]) * 0.5f;
    out[0] = x;
    out[1] = y;
    return out;
}
