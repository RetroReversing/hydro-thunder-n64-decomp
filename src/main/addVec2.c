#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Stores the 2D vector sum lhs + rhs in out and returns out. */ f32 *addVec2(f32 *out, f32 *lhs, f32 *rhs) {
    f32 x = lhs[0] + rhs[0];
    f32 y = lhs[1] + rhs[1];
    out[0] = x;
    out[1] = y;
    return out;
}

