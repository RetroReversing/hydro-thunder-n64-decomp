#include "common_local_source_657129997856.h"

typedef struct { f32 x; f32 y; f32 z; } Vec3f;

Vec3f *vec3ScaleInPlace(Vec3f *arg0, f32 arg1) {
    f32 x = arg0->x * arg1;
    f32 y = arg0->y * arg1;
    f32 z = arg0->z * arg1;
    arg0->x = x;
    arg0->y = y;
    arg0->z = z;
    return arg0;
}
