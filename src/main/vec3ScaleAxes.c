#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Scales each component of the 3D float vector v by its own factor (x, y, z); returns v. */ f32 *vec3ScaleAxes(f32 *v, f32 scaleX, f32 scaleY, f32 scaleZ) {
    v[0] = v[0] * scaleX;
    v[1] = v[1] * scaleY;
    v[2] = v[2] * scaleZ;
    return v;
}
