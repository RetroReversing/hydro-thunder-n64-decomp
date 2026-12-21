#include "common.h"

void *vec2Sub(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 d0 = arg1[0] - arg2[0];
    f32 d1 = arg1[1] - arg2[1];
    arg0[0] = d0;
    arg0[1] = d1;
    return arg0;
}
