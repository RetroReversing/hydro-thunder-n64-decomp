#include "common_local_source_657129997849.h"

f32 *vec3Scale(f32 *arg0, f32 *arg1, f32 arg2) {
    f32 x = arg1[0] * arg2;
    f32 y = arg1[1] * arg2;
    f32 z = arg1[2] * arg2;
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
    return arg0;
}
