typedef struct { u32 w0; u32 w1; } Gfx;
extern s32 D_8025F520[];
extern s32 D_8025F59C;
extern s32 gSystemsReady;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern Gfx *gGfxCursor;

#define GFX(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }

void func_8020A8C4(void) {
    GFX(gGfxCursor++, 0xE7000000, 0);
    GFX(gGfxCursor++, 0xE3000A01, 0x300000);
    GFX(gGfxCursor++, 0xE200001C, 0);
    GFX(gGfxCursor++, 0xFF100000 | ((gScreenWidth - 1) & 0xFFF), D_8025F520[D_8025F59C] - 0x80000000);
    if (gSystemsReady != 0) {
        GFX(gGfxCursor++, 0xF7000000, 0x10001);
        GFX(gGfxCursor++, 0xF6000000 | (((gScreenWidth - 1) & 0x3FF) << 14) | (((gScreenHeight - 1) & 0x3FF) << 2), 0);
    }
}
