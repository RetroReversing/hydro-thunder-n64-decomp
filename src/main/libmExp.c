#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in libmExp in TWINE (matched), with its names changed by decompdecomp */
extern f64 D_80273968, D_80273970, D_80273978;
extern f64 D_80273980, D_80273988, D_80273990;
extern char D_80273960[];
typedef union { f64 d; u64 bits; u32 w[2]; u8 b[8]; } ExpDouble;
extern f64 libmExpFraction(f64);
extern f64 libmSplitHighBits(f64, ExpDouble *);
extern f64 libmMathError(s32, char *, f64, f64, f64);

/* Computes e^x by splitting x into a power-of-two integer part and a fraction, then adding the integer part to the result's exponent; overflow and underflow go through libmMathError or return 0. */ f64 libmExp(f64 x) {
    ExpDouble result;
    ExpDouble split;
    f64 scaled;
    u32 exponent;
    u32 *highWord = result.w;

    if (D_80273968 <= x) goto overflow;
    if (x <= D_80273970) goto zero;
    scaled = libmSplitHighBits(x * D_80273978, &split) * D_80273980;
    if (scaled > 0.0) {
        result.d = libmExpFraction(scaled);
    } else if (scaled < 0.0) {
        result.d = D_80273988 / libmExpFraction(-scaled);
    } else {
        result.d = D_80273990;
    }
    exponent = ((*highWord >> 20) & 0x7FF); exponent += (s32)split.d;
    if (exponent >= 0x7FFU) {
overflow:
        result.bits = 0x7FF0000000000000ULL;
        return libmMathError(3, D_80273960, x, 0.0, result.d);
    }
    if (exponent == 0) {
zero:
        return 0.0;
    }
    *highWord = (*highWord & 0x800FFFFF) | (exponent << 20);
    return result.d;
}

