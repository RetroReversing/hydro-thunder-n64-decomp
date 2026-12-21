void emitSetScissor(void *, s32, s32, s32, s32);
extern s8 D_8025F584;
extern s32 D_8025F58C;
extern s32 D_8025F590;
extern s32 D_8025F594;
extern s32 D_8025F5A4;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern s32 gGfxCursor;

void func_8020A9E4(void) {
    if (D_8025F5A4 != 0) {
        emitSetScissor(&gGfxCursor, 0, 0, gScreenWidth, gScreenHeight);
        D_8025F58C = 0;
        D_8025F594 = 0;
        D_8025F590 = (s32) (((f32) D_8025F584 / (f32) 0xBF443) * (f32) gScreenHeight);
    }
}
