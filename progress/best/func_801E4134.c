/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_8027B314;
extern f32 D_8027B318;
extern f32 D_8027B31C;
extern f32 D_8027B320;
extern f32 D_8027B324;
extern f32 D_8027B328;
extern f32 D_8027B32C;
extern f32 D_8027B334;

void func_801E4134(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 temp_fa0;
    f32 temp_fv1;
    f32 temp_fv1_2;

    temp_fa0 = arg0 + 0.045f;
    do { D_8027B318 = temp_fa0; } while (0);
    temp_fv1 = arg1 + 0.045f;
    if (temp_fa0 > 1.0f) {
        D_8027B318 = 1.0f;
    }
    D_8027B324 = D_8027B318;
    D_8027B31C = temp_fv1;
    temp_fv1_2 = arg2 + 0.045f;
    if (temp_fv1 > 1.0f) {
        D_8027B31C = 1.0f;
    }
    D_8027B328 = D_8027B31C;
    D_8027B320 = temp_fv1_2;
    if (temp_fv1_2 > 1.0f) {
        D_8027B320 = 1.0f;
    }
    D_8027B334 = arg3;
    D_8027B32C = D_8027B320;
    D_8027B314 = -1.0f;
}
