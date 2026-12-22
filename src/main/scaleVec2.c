#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Scales a 2D float vector: dst = src * scale. Returns dst. */
void *scaleVec2(void *dst, void *src, f32 scale) {
    f32 *d = (f32 *)dst;
    f32 *s = (f32 *)src;
    f32 x = s[0] * scale;
    f32 y = s[1] * scale;
    d[0] = x;
    d[1] = y;
    return dst;
}
