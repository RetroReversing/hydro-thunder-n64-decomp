#include "common_local_source_657129997845.h"

f32 *func_8021458C(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 x;
    f32 y;
    f32 z;

    x = (arg1[0] + arg2[0]) * 0.5f;
    y = (arg1[1] + arg2[1]) * 0.5f;
    z = (arg1[2] + arg2[2]) * 0.5f;
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
    return arg0;
}
