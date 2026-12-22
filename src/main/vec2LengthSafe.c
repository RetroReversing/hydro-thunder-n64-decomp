#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
f32 safeSqrt(f32);

/* Returns the length of the 2D vector at vec (x, y as first two floats), or 0 when it is too short to normalise safely. */ f32 vec2LengthSafe(void *vec) {
    f32 lengthSq;
    f32 y;
    f32 x;

    x = *(f32 *)vec; y = *(f32 *)((char *)vec + 4); lengthSq = (x * x) + (y * y);
    if (lengthSq > 0.000001f) {
        return safeSqrt(lengthSq);
    }
    return 0.0f;
}

