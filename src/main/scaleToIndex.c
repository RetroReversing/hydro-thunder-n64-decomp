#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
f32 advanceRandomFloat(s32);
extern f64 gTwoPow32;

/* Scales a count by a float factor and returns it as an unsigned index, clamped to count - 1 when it reaches count. */ u32 scaleToIndex(s32 count) {
    f32 factor;
    f32 scaled;
    f32 scaledBias;
    f64 value;
    s32 inRange;
    u32 index;

    factor = advanceRandomFloat(7);
    value = (f64) count;
    if (count < 0) {
        value += gTwoPow32;
    }
    scaled = (f32) value * factor;
    if (!(scaled >= 2.1474836e9f)) {
        index = (u32) (s32) scaled;
    } else {
        scaledBias = scaled - 2.1474836e9f;
        index = (s32) scaledBias | 0x80000000;
    }
    inRange = index < (u32) count;
    if (inRange == 0) {
        index = count - 1;
    }
    return index;
}

