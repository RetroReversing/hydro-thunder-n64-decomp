#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 drawHudSprite(s32, f32, f32, f32, s32, f32);
extern s32 gHudMode;
extern s32 gHudIconLeft;
extern s32 gHudCounterB;
extern s32 gHudCounterA;

/* Draws the HUD left icon when the mode isn't 3, and the two counters at the top right when showCounters is set. Both are gated by showIcons. */ void drawHudIcons(s32 unused, s32 showIcons, s32 showCounters) {
    if (showIcons != 0) {
        if (gHudMode != 3) {
            drawHudSprite(gHudIconLeft, 28.0f, 24.0f, 16000.0f, 0, 1.0f);
        }
        if (showCounters != 0) {
            drawHudSprite(gHudCounterA, 248.0f, 26.0f, 16000.0f, 0, 1.0f);
            drawHudSprite(gHudCounterB, 270.0f, 26.0f, 16000.0f, 0, 1.0f);
        }
    }
}
