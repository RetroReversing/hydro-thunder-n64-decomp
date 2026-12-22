#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
f32 safeSqrt(f32);

/* Scales the three floats at vec to unit length; a near-zero vector becomes (1, 0, 0). */
void *normalizeVec3OrAxisX(void *vec) {
    f32 *v = (f32 *)vec;
    f32 lenSq;
    f32 invLen;

    lenSq = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    if (lenSq > 0.000001f) {
        invLen = 1.0f / safeSqrt(lenSq);
        v[0] = v[0] * invLen;
        v[1] = v[1] * invLen;
        v[2] = v[2] * invLen;
    } else {
        v[1] = 0.0f;
        v[2] = 0.0f;
        v[0] = 1.0f;
    }
    return vec;
}
