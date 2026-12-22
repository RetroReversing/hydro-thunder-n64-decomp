#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern f32 gPlaneHitValue;

/* Tests a moving point (arg0 position, arg1 velocity) against a plane (arg2). If the point crosses the plane within this step it writes the hit point and sets the hit flag; the velocity is flipped first so it moves toward the plane. */ s32 checkPlaneHit(void *arg0, void *arg1, void *arg2) {
    f32 unusedPos[4];
    f32 hitPos[4];
    f32 hitT;
    f32 vx;
    f32 px;
    f32 dirDot;

    vx = *(f32 *)((s8 *)arg1 + 0);
    dirDot = (vx * *(f32 *)((s8 *)arg2 + 4)) + (*(f32 *)((s8 *)arg1 + 4) * *(f32 *)((s8 *)arg2 + 8)) + (*(f32 *)((s8 *)arg1 + 8) * *(f32 *)((s8 *)arg2 + 0xC));
    if (dirDot != 0.0f) {
        if (dirDot > 0.0f) {
            *(f32 *)((s8 *)arg0 + 0) = *(f32 *)((s8 *)arg0 + 0) + vx;
            *(f32 *)((s8 *)arg0 + 4) = *(f32 *)((s8 *)arg0 + 4) + *(f32 *)((s8 *)arg1 + 4);
            *(f32 *)((s8 *)arg0 + 8) = *(f32 *)((s8 *)arg0 + 8) + *(f32 *)((s8 *)arg1 + 8);
            dirDot = -dirDot;
            *(f32 *)((s8 *)arg1 + 0) = -*(f32 *)((s8 *)arg1 + 0);
            *(f32 *)((s8 *)arg1 + 4) = -*(f32 *)((s8 *)arg1 + 4);
            *(f32 *)((s8 *)arg1 + 8) = -*(f32 *)((s8 *)arg1 + 8);
        }
        px = *(f32 *)((s8 *)arg0 + 0);
        hitT = (px * *(f32 *)((s8 *)arg2 + 4)) + (*(f32 *)((s8 *)arg0 + 4) * *(f32 *)((s8 *)arg2 + 8)) + (*(f32 *)((s8 *)arg0 + 8) * *(f32 *)((s8 *)arg2 + 0xC)) + *(f32 *)((s8 *)arg2 + 0x10);
        if (!(hitT < 0.0f)) {
            hitT = -hitT / dirDot;
            if (!(hitT > 1.0f)) {
                hitPos[0] = px + (*(f32 *)((s8 *)arg1 + 0) * hitT);
                hitPos[1] = *(f32 *)((s8 *)arg0 + 4) + (*(f32 *)((s8 *)arg1 + 4) * hitT);
                hitPos[2] = *(f32 *)((s8 *)arg0 + 8) + (*(f32 *)((s8 *)arg1 + 8) * hitT);
                gPlaneHitValue = *(f32 *)((s8 *)arg2 + 0x14);
                *(u8 *)((s8 *)arg2 + 0x18) = 0xFF;
                return 0;
            }
        }
        return 0;
    }
    return 0;
}

