#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
f32 randomFloat01(s32);
/* Returns a random integer in the inclusive range [min, max]. */
s32 func_80232AFC(s32 min, s32 max) {
    s32 count;
    f32 countF;

    count = max - min + 1;
    countF = (f32) count;
    return (s32) (randomFloat01(min) * countF) + min;
}
