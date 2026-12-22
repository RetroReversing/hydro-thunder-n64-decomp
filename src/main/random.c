#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
u32 updateRngSeed();                                /* extern */

/* Returns a pseudo-random value in [0, range) taken from the high 16 bits of the next RNG seed. */
u32 random(s16 range) {
    return (u32) ((updateRngSeed() >> 0x10) * range) >> 0x10;
}
