#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Writes the negation of the 3D float vector src into dst. Returns dst. */
f32 *func_80214648(f32 *dst, f32 *src) {
    f32 x = -src[0];
    f32 y = -src[1];
    f32 z = -src[2];
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    return dst;
}
