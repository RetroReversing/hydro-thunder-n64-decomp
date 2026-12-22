#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } Vec3f;

/* Subtracts other from v component by component, stores the result in v and returns v. */ Vec3f *func_8021481C(Vec3f *v, Vec3f *other) {
    f32 x = v->x - other->x;
    f32 y = v->y - other->y;
    f32 z = v->z - other->z;
    v->x = x;
    v->y = y;
    v->z = z;
    return v;
}
