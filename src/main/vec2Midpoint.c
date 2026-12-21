#include "common_local_source_657129997825.h"

f32 *vec2Midpoint(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 x = (arg1[0] + arg2[0]) * 0.5f;
    f32 y = (arg1[1] + arg2[1]) * 0.5f;
    arg0[0] = x;
    arg0[1] = y;
    return arg0;
}
