#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Stores the component-wise sum of two 3-float vectors in dst and returns dst. */ f32 *func_8021451C(f32 *dst, f32 *a, f32 *b) {
    f32 x = a[0] + b[0];
    f32 y = a[1] + b[1];
    f32 z = a[2] + b[2];
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    return dst;
}
