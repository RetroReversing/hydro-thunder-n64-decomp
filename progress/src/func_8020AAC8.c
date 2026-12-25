extern u64 osGetTime(void);
extern s32 D_8025F598;
extern s64 sTickTotalHi;
extern u64 D_802A86A0;
extern u64 D_802B4758;
extern s32 gScreenHeight;
extern u64 D_802CA230;

void func_8020AAC8(void) {
    sTickTotalHi = osGetTime() - D_802CA230;
    D_8025F598 = (s32) ((f32) (osGetTime() - D_802A86A0) / (f32) D_802B4758 * (f32) gScreenHeight);
    osGetTime();
}
