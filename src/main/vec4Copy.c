#include "common.h"

f32 *vec4Copy(f32 *arg0, f32 *arg1) {
    f32 a = arg1[0];
    f32 b = arg1[1];
    f32 c = arg1[2];
    f32 d = arg1[3];
    arg0[0] = a;
    arg0[1] = b;
    arg0[2] = c;
    arg0[3] = d;
    return arg0;
}
