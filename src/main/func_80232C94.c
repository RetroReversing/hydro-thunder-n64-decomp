#include "common.h"

f32 func_80232C94(f32 arg0, f32 arg1, f32 arg2) {
    f32 d;
    f32 ad;

    d = arg0 - arg1;
    ad = d;
    if (!(0.0f <= d)) {
        ad = -d;
    }
    if (arg2 < ad) {
        if (d > 0.0f) {
            return arg1 + arg2;
        }
        return arg1 - arg2;
    }
    return arg0;
}
