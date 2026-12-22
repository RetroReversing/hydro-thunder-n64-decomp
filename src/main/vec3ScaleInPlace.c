#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } Vec3f;

/* Multiplies the vector v by scale in place and returns v. */ Vec3f *vec3ScaleInPlace(Vec3f *v, f32 scale) {
    f32 x = v->x * scale;
    f32 y = v->y * scale;
    f32 z = v->z * scale;
    v->x = x;
    v->y = y;
    v->z = z;
    return v;
}
