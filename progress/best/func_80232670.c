void loadIdentityMatrix(void);

void func_80232670(f32 *arg0, u8 *arg1, f32 *arg2) {
    f32 fs0;
    f32 fs1;
    s32 i;

    fs0 = *(f32 *)(arg1 + 0x60);
    fs1 = *(f32 *)(arg1 + 0x64);
    loadIdentityMatrix();
    for (i = 0; i < 3; i++) {
        *(f32 *)((u8 *)arg0 + 0x10 * i) = fs0;
        *(f32 *)((u8 *)arg0 + 0x30 + 0x10 * i) = fs1;
        *(f32 *)((u8 *)arg0 + 0x24 + 4 * i) = *(f32 *)((u8 *)arg2 + 0x24 + 4 * i) * fs0;
        *(f32 *)((u8 *)arg0 + 0x54 + 4 * i) = *(f32 *)((u8 *)arg2 + 0x54 + 4 * i);
    }
    *(f32 *)((u8 *)arg0 + 0x60) = fs0;
    *(f32 *)((u8 *)arg0 + 0x64) = fs1;
    *(s32 *)((u8 *)arg0 + 0x68) = 0;
}
