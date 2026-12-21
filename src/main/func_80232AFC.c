#include "common_local_source_657129998235.h"

f32 randomFloat01(s32);

s32 func_80232AFC(s32 arg0, s32 arg1) {
    f32 f;

    arg1 = arg1 - arg0 + 1;
    f = (f32) arg1;
    return (s32) (randomFloat01(arg0) * f) + arg0;
}
