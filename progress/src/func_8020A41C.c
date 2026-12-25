extern u64 osGetTime(void);
extern u32 frameTimestamp;
extern u32 D_802B4758;
extern s32 gScreenHeight;

s32 func_8020A41C(void) {
    return (s32) ((f32) (osGetTime() - *(u64 *) &frameTimestamp) / (f32) *(u64 *) &D_802B4758 * (f32) gScreenHeight);
}
