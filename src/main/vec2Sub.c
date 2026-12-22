#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Stores the x/y difference a - b in out and returns out. */ void *vec2Sub(f32 *out, f32 *a, f32 *b) {
    f32 dx = a[0] - b[0];
    f32 dy = a[1] - b[1];
    out[0] = dx;
    out[1] = dy;
    return out;
}
