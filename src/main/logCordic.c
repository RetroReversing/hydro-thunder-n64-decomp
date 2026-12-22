#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in logCordic in TWINE (matched), with its names changed by decompdecomp */
extern long long func_80252A50(double);
extern double func_80252B70(long long);
extern long long D_80267320[];
extern double D_802739A0, D_802739A8;
/* Computes log(x) with a shift-and-add (CORDIC-style) loop in 4.60 fixed point, using a table of per-step log constants. */ /* Computes a logarithm of x with a shift-and-add (CORDIC-style) loop in 4.60 fixed point, using a table of per-step log constants. */ double logCordic(double value) {
    long long logAccum = 0;
    long long residual = func_80252A50(value * D_802739A0);
    long long candidate;
    int shift;
    for (shift = 1; shift < 54; shift++) {
        candidate = residual + (residual >> shift);
        if (candidate <= 0x0FFFFFFFFFFFFFFFLL) {
            residual = candidate;
            logAccum -= D_80267320[shift];
        }
    }
    return func_80252B70(logAccum) / D_802739A8;
}
