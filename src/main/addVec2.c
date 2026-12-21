#include "common.h"

f32 *addVec2(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 a = arg1[0] + arg2[0];
    f32 b = arg1[1] + arg2[1];
    arg0[0] = a;
    arg0[1] = b;
    return arg0;
}
