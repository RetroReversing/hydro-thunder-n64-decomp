#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Returns 1 when the offset (dir - from) is under limit on the side dir points: below +limit for dir >= 0, above -limit otherwise. Returns 0 otherwise. */ s32 func_801C8180(f32 from, f32 dir, f32 limit) {
    s32 inRange;

    if (dir >= 0.0f) {
        inRange = 0;
        if ((dir - from) < limit)
        {
        inRange = 1;
    }
    } else {
        inRange = 0;
        if (-limit < (dir - from))
        {
        inRange = 1;
    }
    }

    return inRange;
}
