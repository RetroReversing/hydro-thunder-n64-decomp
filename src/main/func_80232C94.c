#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Returns target if it is within maxStep of current; otherwise steps current by maxStep toward target. */ f32 func_80232C94(f32 target, f32 current, f32 maxStep) {
    f32 diff;
    f32 absDiff;

    diff = target - current;
    absDiff = diff;
    if (!(0.0f <= diff)) {
        absDiff = -diff;
    }
    if (maxStep < absDiff) {
        if (diff > 0.0f) {
            return current + maxStep;
        }
        return current - maxStep;
    }
    return target;
}
