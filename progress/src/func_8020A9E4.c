void emitSetScissor(void **, s32, s32, s32, s32); /* matched callee */
extern s32 D_8025F584;
extern s32 D_8025F58C;
extern s32 D_8025F590;
extern s32 D_8025F594;
extern s32 D_8025F5A4;
extern void *gGfxCursor;
extern s32 gScreenHeight;
extern s32 gScreenWidth;

void func_8020A9E4(void) {
    s32 range = 0xBF443;

    if (D_8025F5A4 != 0) {
        emitSetScissor(&gGfxCursor, 0, 0, gScreenWidth, gScreenHeight);
        D_8025F58C = 0;
        D_8025F594 = 0;
        D_8025F590 = (s32) (((f32) D_8025F584 / (f32) range) * (f32) gScreenHeight);
    }
}
