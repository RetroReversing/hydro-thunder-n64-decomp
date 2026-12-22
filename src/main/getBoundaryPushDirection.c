#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 gMenuResult;
extern f64 D_80272488;
extern f64 D_80272490;
extern char D_802CB09C[];
extern char D_802CB0A4[];

/* Returns -0.3 or 0.3 for the first record whose tracked value lies below limitMin or above limitMax, or 0 if all are within limits. */ f32 getBoundaryPushDirection(void) {
    s32 count = gMenuResult;
    f64 limitMin = D_80272488;
    f64 limitMax = D_80272490;
    s32 index = 0;
    s32 offset = 0;
    f32 push = 0.0f;
    f64 valueA;
    f64 valueB;

    while ((index < count) & (push == 0.0f)) {
        valueA = (f64) *(f32 *)(D_802CB09C + offset);
        if (valueA <= limitMin) {
            push = -0.3f;
        } else if (limitMax < valueA) {
            push = 0.3f;
        } else {
            valueB = (f64) *(f32 *)(D_802CB0A4 + offset);
            if (valueB <= limitMin) {
                push = -0.3f;
            } else if (limitMax < valueB) {
                push = 0.3f;
            }
        }
        offset += 0x24;
        index++;
    }
    return push;
}

