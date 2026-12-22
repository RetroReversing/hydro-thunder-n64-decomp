#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in libmExpFraction in TWINE (matched), with its names changed by decompdecomp */
extern s64 D_80267320[];
extern f64 D_80273950, D_80273958;
s64 func_80252A50(f64);
f64 func_80252B70(s64);
/* Computes exp(value) for a fractional exponent in 2^60 fixed point with a shift-and-add table walk, returning a double. */ /* Computes exp(x) for fractional x in fixed point with a shift-and-add table walk, returning a double. */ f64 libmExpFraction(f64 value) {
    s64 result = 0x1000000000000000LL;
    s64 residual = func_80252A50(value * D_80273950);
    s32 shift;
    for (shift = 1; shift < 0x36; shift++) {
        s64 delta = D_80267320[shift] - residual;
        if (delta <= 0) {
            residual = -delta;
            result += result >> shift;
        }
    }
    return func_80252B70(result) / D_80273958;
}
