#include "common.h"

f32 *vec3ScaleAxes(f32 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    arg0[0] = arg0[0] * arg1;
    arg0[1] = arg0[1] * arg2;
    arg0[2] = arg0[2] * arg3;
    return arg0;
}
