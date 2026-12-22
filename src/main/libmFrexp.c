#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Splits value into a mantissa in [0.5, 1) and a power-of-two exponent, which is stored through exponent. */
f64 libmFrexp(f64 value, s32 *exponent) {
    u32 *bits = (u32 *) &value;

    if (value == 0.0) {
        *exponent = 0;
        return 0.0;
    }
    *exponent = ((*bits >> 20) & 0x7FF) - 0x3FE;
    *bits = (*bits & 0x800FFFFF) | 0x3FE00000;
    return value;
}
