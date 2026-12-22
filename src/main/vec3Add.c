#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } Vec3f;

/* Adds src to dst in place and returns dst. */ Vec3f *vec3Add(Vec3f *dst, Vec3f *src) {
    f32 x = dst->x + src->x;
    f32 y = dst->y + src->y;
    f32 z = dst->z + src->z;
    dst->x = x;
    dst->y = y;
    dst->z = z;
    return dst;
}
