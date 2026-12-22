#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void drawHudSprite(s32, f32, f32, f32, s32, f32);
extern s32 hudCornerIconLeft;
extern s32 hudCornerIconRight;
extern s32 hudCornerIconExtra;

/* Draws the HUD corner icons, plus the extra top-right icon when requested. */ void drawHudCornerIcons(s32 showIcons, s32 showExtraIcon) {
    if (showIcons != 0) {
        drawHudSprite(hudCornerIconLeft, 28.0f, 24.0f, 16000.0f, 0, 1.0f);
        drawHudSprite(hudCornerIconRight, 248.0f, 26.0f, 16000.0f, 0, 1.0f);
        if (showExtraIcon != 0) {
            drawHudSprite(hudCornerIconExtra, 270.0f, 26.0f, 16000.0f, 0, 1.0f);
        }
    }
}
