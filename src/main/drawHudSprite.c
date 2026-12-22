#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 drawHudSpriteRects(s32, f32, f32, f32, s32, f32, s32, s32, s32, s32);

/* Draws a HUD sprite at (x, y) using the record it points to, skipping a null pointer. */ void drawHudSprite(s32 *sprite, f32 x, f32 y, f32 arg3, s32 arg4, f32 arg5) {
    if (sprite != NULL) {
        drawHudSpriteRects((s32)sprite, x, y, arg3, arg4, arg5, 0, 0, 0, *sprite);
    }
}
