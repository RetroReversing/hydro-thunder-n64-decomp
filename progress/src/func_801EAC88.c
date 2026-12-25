typedef struct {
    s32 flags;
    u8 pad4[0x18];
    f32 x;
    f32 y;
    f32 ox;
    f32 oy;
} HudSpr;

void drawHudSpriteRects(s32 sprite, f32 x, f32 y, f32 arg3, s32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);
extern s32 gScreenWidth;
extern f32 gHudScaleX;
extern f32 gHudScaleY;
extern s32 gScreenHeight;

void func_801EAC88(HudSpr *sprite, f32 x, f32 y, f32 arg3, s32 arg4, f32 arg5, s32 unused6, s32 unused7, s32 arg8, s32 arg9) {
    s32 px, py;

    if (sprite != NULL && (sprite->flags & 0x10)) {
        px = sprite->x * gHudScaleX;
        py = sprite->y * gHudScaleY;
        px += x * gHudScaleX;
        py += y * gHudScaleY;
        px += gScreenWidth >> 1;
        py = (gScreenHeight >> 1) - py;
        px += sprite->ox + 1.0f;
        py += sprite->oy + 1.0f;
        drawHudSpriteRects((s32) sprite, px, py, arg3, arg4, arg5, 0, 0, arg8, arg9);
    }
}
