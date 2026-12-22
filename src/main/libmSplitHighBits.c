#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* adapted from similar verified C in libmSplitExponent in DR.MARIO 64 (matched), with its names changed by decompdecomp */
/* identical to libmSplitHighBits in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef union { f64 d; u32 w[2]; u8 b[8]; } U;

/* Splits x into a high part (stored in *split, low mantissa bits cleared) and returns the low remainder. Tiny x goes wholly to the remainder; huge x leaves *split = x and returns 0. */ /* Clears the low mantissa bits of x into *split (keeping the high part) and returns the cleared remainder; zero when x is too small or too large to split. */ f64 libmSplitHighBits(f64 x, U *split) {
    s32 exponent;
    s32 byteIndex;

    split->d = x;
    exponent = ((split->w[0] >> 20) & 0x7FF) - 0x3FF;
    if (exponent < 0) {
        split->w[0] = 0;
        split->w[1] = 0;
        return x;
    }
    if (exponent >= 52) {
        split->d = x;
        return 0.0;
    }
    exponent += 12;
    byteIndex = exponent >> 3;
    split->b[byteIndex] &= 0xFF << (8 - (exponent & 7));
    while (byteIndex < 7) {
        byteIndex++;
        split->b[byteIndex] = 0;
    }
    return x - split->d;
}

