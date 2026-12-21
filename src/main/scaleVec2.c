#include "common_local_source_657129997827.h"

void *scaleVec2(void *arg0, void *arg1, f32 arg2) {
    f32 *d = (f32 *)arg0;
    f32 *s = (f32 *)arg1;
    f32 a = s[0] * arg2;
    f32 b = s[1] * arg2;
    d[0] = a;
    d[1] = b;
    return arg0;
}
