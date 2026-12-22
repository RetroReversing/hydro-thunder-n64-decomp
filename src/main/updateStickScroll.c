#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 gStickScrollAxis;
extern f32 gStickScrollAccum;
extern f32 gStickScrollRate;
extern s32 gStickScrollIndex;
extern f64 D_80270640;
extern f64 D_80270648;
extern f64 D_80270650;
extern f64 D_80270658;
extern f64 D_80270660;
extern f64 D_80270668;
extern f64 D_80270670;
extern f64 D_80270678;

/* Advances the stick-driven list scroll by one frame and returns the scroll position (0 to 1) for itemCount items: the accumulator moves the index when it crosses a step, and the index is clamped to the list. */ f32 updateStickScroll(s32 itemCount) {
    f32 newAccum;
    f64 accumD;
    f64 accumD2;
    s32 maxIndex;

    if ((u32) ((gStickScrollAxis + 0xA) & 0xFFFF) >= 0x15U) {
        newAccum = gStickScrollAccum + (f32) ((((f64) (f32) (s16) gStickScrollAxis / D_80270640) / (f64) gStickScrollRate) * D_80270648);
        accumD = (f64) newAccum;
        gStickScrollAccum = newAccum;
        if (accumD < D_80270650) {
            gStickScrollIndex -= 1;
            gStickScrollAccum = (f32) (accumD + D_80270658);
        }
        accumD2 = (f64) gStickScrollAccum;
        if (D_80270660 < accumD2) {
            gStickScrollIndex += 1;
            gStickScrollAccum = (f32) (accumD2 - D_80270668);
        }
        maxIndex = itemCount - 1;
        if (gStickScrollIndex < 0) {
            gStickScrollIndex = 0;
        }
        if (gStickScrollIndex >= maxIndex) {
            gStickScrollIndex = maxIndex;
            goto block_10;
        }
    } else {
        gStickScrollAccum = 0.0f;
block_10:
    }
    return (f32) (((f64) gStickScrollIndex * (D_80270670 / (f64) (f32) (itemCount - 1))) - D_80270678);
}

