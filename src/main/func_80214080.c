#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Adds the 2D vector src into dst in place and returns dst. */ f32 *func_80214080(f32 *dst, f32 *src) {
    f32 x = dst[0] + src[0];
    f32 y = dst[1] + src[1];
    dst[0] = x;
    dst[1] = y;
    return dst;
}

