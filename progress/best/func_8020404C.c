/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80257EB0;
extern s32 D_8025DF50;
extern f64 D_8026FAD0;

s32 func_8020404C(s32 arg0, s16 arg1) {
    s32 temp_fv1;
    s32 temp_v0;

    temp_v0 = (s32) ((f64) -((f32) ((s32) ((f32) arg0 * 0.5f) & 0xFFFF) * 0.046875715f) * D_8026FAD0) % 384;
    D_80257EB0 = temp_v0;
    if (temp_v0 < 0) {
        D_80257EB0 = temp_v0 + 0x180;
    }
    temp_fv1 = (s32) ((f32) arg1 * -0.023437858f * 0.5f);
    D_8025DF50 = temp_fv1;
    if (temp_fv1 < -0x78) {
        D_8025DF50 = -0x78;
    }
    if (D_8025DF50 >= 0x79) {
        D_8025DF50 = 0x78;
    }
    return D_80257EB0;
}
