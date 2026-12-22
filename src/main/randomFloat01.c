#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
u32 stepRandomSeed();
extern f64 sTwoPow32;

/* Returns a float in [0, 1) from the top 20 bits of stepRandomSeed(); values with the sign bit set are corrected by 2^32 as unsigned. */ f32 randomFloat01(void) {
    f64 value;
    s32 bits;

    bits = (u32) stepRandomSeed() >> 0xC;
    value = (f64) bits;
    if (bits < 0) {
        value += sTwoPow32;
    }
    return (f32) value * 0.0000009536743f;
}

