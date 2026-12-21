#include "common.h"

f32 *func_80214080(f32 *arg0, f32 *arg1) {
    f32 a = arg0[0] + arg1[0];
    f32 b = arg0[1] + arg1[1];
    arg0[0] = a;
    arg0[1] = b;
    return arg0;
}
