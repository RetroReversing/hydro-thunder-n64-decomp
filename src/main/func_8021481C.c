#include "common.h"

typedef struct { f32 x; f32 y; f32 z; } Vec3f;

Vec3f *func_8021481C(Vec3f *arg0, Vec3f *arg1) {
    f32 x = arg0->x - arg1->x;
    f32 y = arg0->y - arg1->y;
    f32 z = arg0->z - arg1->z;
    arg0->x = x;
    arg0->y = y;
    arg0->z = z;
    return arg0;
}
