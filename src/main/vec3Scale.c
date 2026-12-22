#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Stores the vector v multiplied by scale in dst and returns dst. */ f32 *vec3Scale(f32 *dst, f32 *v, f32 scale) {
    f32 x = v[0] * scale;
    f32 y = v[1] * scale;
    f32 z = v[2] * scale;
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    return dst;
}
