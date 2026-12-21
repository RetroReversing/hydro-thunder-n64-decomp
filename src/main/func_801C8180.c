#include "common_local_source_657129996796.h"

s32 func_801C8180(f32 arg0, f32 arg1, f32 arg2) {
    s32 ret;

    if (arg1 >= 0.0f) {
        ret = 0;
        if ((arg1 - arg0) < arg2)
        {
        ret = 1;
    }
    } else {
        ret = 0;
        if (-arg2 < (arg1 - arg0))
        {
        ret = 1;
    }
    }

    return ret;
}
