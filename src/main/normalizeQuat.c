#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
f32 safeSqrt(f32);

/* Normalizes a 4-float quaternion in place; falls back to identity (0,0,0,1) when the length is near zero. */ void *normalizeQuat(void *quat) {
    f32 *q;
    f32 length;
    f32 invLength;
    f32 zero;
    f32 one;

    q = quat;
    length = safeSqrt(q[0] * q[0] + q[1] * q[1] + q[2] * q[2] + q[3] * q[3]);
    if (length > 1e-15f) {
        invLength = 1.0f / length;
        q[0] = q[0] * invLength;
        q[1] = q[1] * invLength;
        q[2] = q[2] * invLength;
        q[3] = q[3] * invLength;
    } else {
        zero = 0.0f;
        one = 1.0f;
        q[2] = zero;
        q[1] = zero;
        q[0] = zero;
        q[3] = one;
    }
    return quat;
}
