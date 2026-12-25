f32 func_801E0BB4(void *arg0, f32 *arg1, s32 arg2) {
    f32 r;
    f32 x;
    f32 y;

    switch ((u32)arg2) {
    case 0:
        x = *(f32 *)((s8 *)arg0 + 0x1C4);
        r = *(f32 *)((s8 *)arg0 + 0x1CC);
        y = *(f32 *)((s8 *)arg0 + 0x1C8);
        arg1[0] = x;
        arg1[1] = y;
        return r;
    case 1:
        x = *(f32 *)((s8 *)arg0 + 0x1D0);
        y = *(f32 *)((s8 *)arg0 + 0x1D4);
        r = 0.0f;
        arg1[0] = x;
        arg1[1] = y;
        return r;
    case 2:
        x = *(f32 *)((s8 *)arg0 + 0x1D8);
        y = *(f32 *)((s8 *)arg0 + 0x1DC);
        r = 0.0f;
        arg1[0] = x;
        arg1[1] = y;
        return r;
    default:
        x = 0.0f;
    }
    return x; }
