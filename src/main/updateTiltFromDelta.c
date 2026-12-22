#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct {
    f32 v[4];
    s32 n;
} Params;

extern f32 evalRangeCurve(Params *, f32);
extern f32 D_802683B8;

/* Sets obj's value at +0x54 from how far its current value at +0x14 is from target: zero when equal, a curve lookup scaled by amount when below, and a negated curve lookup when above. */ void updateTiltFromDelta(void *obj, s32 unused, f32 target, f32 amount) {
    Params curve;
    f32 delta;
    f32 current;

    current = *(f32 *)((s8 *)obj + 0x14);
    delta = target - current;
    if (delta == 0.0f) {
        *(f32 *)((s8 *)obj + 0x54) = 0.0f;
        return;
    }
    if (delta <= 0.0f) {
        curve.v[0] = D_802683B8;
        curve.v[1] = -100.0f;
        curve.v[2] = amount;
        curve.v[3] = 0.0f;
        curve.n = 1;
        *(f32 *)((s8 *)obj + 0x54) = evalRangeCurve(&curve, delta);
        return;
    }
    curve.v[0] = 100.0f;
    curve.v[1] = 0.0f;
    curve.v[2] = 1.0f;
    curve.v[3] = 0.0f;
    curve.n = 0;
    *(f32 *)((s8 *)obj + 0x54) = (f32) -evalRangeCurve(&curve, delta);
}
