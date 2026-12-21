#include "common_local_source_657129997826.h"

f32 *vec2Lerp(f32 *arg0, f32 *arg1, f32 *arg2, f32 arg3) {
    f32 x = arg2[0];
    f32 a = arg1[0];
    f32 y = arg2[1];
    f32 b = arg1[1];
    arg0[0] = (x - a) * arg3 + a;
    arg0[1] = (y - b) * arg3 + b;
    return arg0;
}
