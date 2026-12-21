void drawPartList(s32, s32, s32);
extern s32 D_80259CF4;
extern s32 D_80259CF8;
extern s32 D_80259CFC;
extern s32 D_80259D00;
extern f32 D_80288CA8;
extern f32 D_80288CAC;
extern f32 D_80288CB0;
extern s32 D_80288CB8;
extern f32 D_80288CBC;
extern f32 D_80288CC0;
extern f32 D_80288CC4;
extern u32 D_80288CCC;
extern u32 D_80288CD0;

void func_802252D4(u8 *arg0) {
    volatile u64 scratch[5];
    u32 *p;
    f32 a;
    f32 b;
    f32 c;

    p = *(u32 **)(arg0 + 0x10);
    if (D_80288CB8 != 0 && !(*p < D_80288CCC) && *p < D_80288CD0) {
        a = D_80288CBC * 255.0f;
        c = D_80288CC4;
        b = D_80288CC0 * 255.0f;
    } else {
        a = D_80288CA8 * 255.0f;
        b = D_80288CAC * 255.0f;
        c = D_80288CB0;
    }
    D_80259D00 = 0xFF;
    D_80259CF4 = (s32)a;
    D_80259CF8 = (s32)b;
    D_80259CFC = (s32)(c * 255.0f);
    drawPartList(*(s32 *)(arg0 + 0xC), 0xF, 1);
}
