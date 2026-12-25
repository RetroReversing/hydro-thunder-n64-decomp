extern s32 D_80257EB0;
extern s32 D_8025DF50;
extern f64 D_8026FAD0;

s32 func_8020404C(s32 arg0, s16 arg1, s32 arg2) {
    f32 pitch;
    s32 angle;

    angle = (s32) ((f64) -((f32) (u16) (s32) ((f32) arg0 * 0.5f) * 0.046875715f) * 0.5);
    D_80257EB0 = angle % 384;
    pitch = (f32) arg1 * -0.023437858f;
    if (D_80257EB0 < 0) {
        D_80257EB0 += 0x180;
    }
    D_8025DF50 = (s32) (pitch * 0.5f);
    if (D_8025DF50 < -0x78) {
        D_8025DF50 = -0x78;
    }
    if (D_8025DF50 >= 0x79) {
        D_8025DF50 = 0x78;
    }
    return D_80257EB0;
}
