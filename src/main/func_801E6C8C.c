#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
s32 setHudElement();
f32 randomFloat01();
s32 randomIntRange();
extern char D_802593A8[];
extern char D_80259BA8[];
extern f32 D_8027B430;
extern f32 D_8027B434;
extern s32 gHudFlickerPhase;
extern f32 gHudScaleX;
extern f32 gHudScaleY;
extern s32 gSineIndex;
extern char gSineTable[];

/* Draws the HUD flicker element: wobbles its alpha by a sine-table sample and random roll, clamps it to 0..1, then advances the phase and submits the element */ void func_801E6C8C(s32 seedA, s32 seedB, f32 intensity) {
    volatile u64 scratch[4];
    f32 alpha;
    s32 phase;

    alpha = intensity;
    if (alpha != 1.0f) {
        alpha += alpha * *(f32 *)(gSineTable + ((gSineIndex << 0xA) & 0x3C00)) * randomFloat01(seedA, seedB) * 0.45f;
        if (alpha > 1.0f) {
            alpha = 1.0f;
        }
    }
    phase = gHudFlickerPhase + randomIntRange(0x2B67, 0xB91F);
    gHudFlickerPhase = phase;
    if (alpha < 0.0f) {
        alpha = 0.0f;
    }
    setHudElement(6, D_802593A8, D_80259BA8, 0x40, 0x40, (s32) (D_8027B430 * gHudScaleX), (s32) (D_8027B434 * gHudScaleY) - 2, -0x20, 0x20, 0x20, -0x20, phase, (s32) (alpha * 255.0f));
}

