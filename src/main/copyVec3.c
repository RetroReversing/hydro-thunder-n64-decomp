#include "common.h"

void *copyVec3(f32 *arg0, f32 *arg1) {
    f32 a = arg1[0];
    f32 b = arg1[1];
    f32 c = arg1[2];
    arg0[0] = a;
    arg0[1] = b;
    arg0[2] = c;
    return arg0;
}
