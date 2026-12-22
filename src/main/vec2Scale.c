#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Scales a 2D float vector in place by scale. Returns vec. */
void *vec2Scale(void *vec, f32 scale) {
    ((f32 *)vec)[0] = ((f32 *)vec)[0] * scale;
    ((f32 *)vec)[1] = ((f32 *)vec)[1] * scale;
    return vec;
}
