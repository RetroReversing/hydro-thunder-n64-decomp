#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Evaluates a two-point range curve at x: x at or below curve[+4] gives the low output, at or above curve[+0] the high output, and between them a linear blend; curve[+0x10] swaps which stored output is used for each end. */ f32 evalRangeCurve(void *curve, f32 x) {
    f32 highOut;
    f32 lowOut;
    f32 lowIn;
    f32 highIn;
    f32 t;

    if (*(s32 *)((u8 *)curve + 0x10) == 0) {
        lowOut = *(f32 *)((u8 *)curve + 0xC);
        highOut = *(f32 *)((u8 *)curve + 8);
    } else {
        lowOut = *(f32 *)((u8 *)curve + 8);
        highOut = *(f32 *)((u8 *)curve + 0xC);
    }
    lowIn = *(f32 *)((u8 *)curve + 4);
    if (x <= lowIn) {
        return lowOut;
    }
    highIn = *(f32 *)((u8 *)curve + 0);
    if (highIn <= x) {
        return highOut;
    }
    t = (x - lowIn) / (highIn - lowIn);
    return (t * highOut) + ((1.0f - t) * lowOut);
}
