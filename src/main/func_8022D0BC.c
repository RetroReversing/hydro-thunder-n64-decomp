#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
extern s32 D_80264074[];
extern f64 D_802727F0;
extern f64 D_802727F8;
extern s32 gGameMode;
extern f32 D_802CB09C[];
extern f32 D_802CB0A4;

/* Returns a small +/-0.3 nudge when the current lane value is outside the +/-1.65 band (0 inside it); gameMode 0 also checks the second value. */ f32 func_8022D0BC(void) {
    f32 nudge;
    f64 edgeValue;

    nudge = 0.0f;
    edgeValue = (f64) D_802CB09C[D_80264074[gGameMode * 10]];
    if (edgeValue <= D_802727F0) {
        do { nudge = -0.3f; } while (0);
    } else if (D_802727F8 < edgeValue) {
        nudge = 0.3f;
    } else if (gGameMode == 0) {
        edgeValue = (f64) D_802CB0A4;
        if (edgeValue <= D_802727F0) {
            nudge = -0.3f;
        } else if (D_802727F8 < edgeValue) {
            nudge = 0.3f;
        }
    }
    return nudge;
}
