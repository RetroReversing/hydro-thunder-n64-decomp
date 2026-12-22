#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 drawHudSprite(s32, f32, f32, f32, s32, f32);
s32 drawHudFlagIcons(s32, s32);
s32 func_8022F808(s32);
extern s32 requestIconTable;
extern s32 requestIndex;
extern s32 hudCornerSprite;

/* Draws the HUD corner sprite, then, when a request is active, draws the icons for that request's entry in requestIconTable for the given slot. */ void drawHudRequestIcons(s32 slot) {
    drawHudSprite(hudCornerSprite, 12.0f, 12.0f, 32000.0f, 0, 1.0f);
    if (requestIndex >= 0) {
        func_8022F808(requestIndex);
        drawHudFlagIcons(slot, *(&requestIconTable + requestIndex * 0x4));
    }
}
