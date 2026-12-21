/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_8027A1F0;
extern f32 D_8027A1F4;
extern f32 gPlaneHitValue;
extern f32 D_8027A1FC;
extern f32 D_8027A200;
extern f32 D_8027A204;
extern f32 D_8027A208;
extern f32 D_8027A20C;
extern f32 D_8027A210;

typedef struct {
    f32 m0;
    f32 m4;
} Rec_func_801DC114_arg0;
typedef struct {
    char pad0[0x1C];
    f32 m1C;
    f32 m20;
    char pad24[0x4];
    f32 m28;
    f32 m2C;
    char pad30[0x4];
    f32 m34;
    f32 m38;
} Rec_func_801DC114_arg1;

s32 func_801DC114(void *arg0, void *arg1) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_fv0;
    s32 var_v0;

    temp_ft4 = (((Rec_func_801DC114_arg0 *) arg0)->m4) - (((Rec_func_801DC114_arg1 *) arg1)->m20);
    temp_ft1 = (((Rec_func_801DC114_arg1 *) arg1)->m28) - (((Rec_func_801DC114_arg1 *) arg1)->m1C);
    temp_fa1 = (((Rec_func_801DC114_arg0 *) arg0)->m0) - (((Rec_func_801DC114_arg1 *) arg1)->m1C);
    temp_ft0 = (((Rec_func_801DC114_arg1 *) arg1)->m2C) - (((Rec_func_801DC114_arg1 *) arg1)->m20);
    temp_ft3 = (((Rec_func_801DC114_arg1 *) arg1)->m34) - (((Rec_func_801DC114_arg1 *) arg1)->m1C);
    temp_ft2 = ((temp_ft4 * temp_ft1) - (temp_fa1 * temp_ft0)) * gPlaneHitValue;
    D_8027A200 = temp_ft4;
    D_8027A204 = temp_ft1;
    temp_fa0 = (((Rec_func_801DC114_arg1 *) arg1)->m38) - (((Rec_func_801DC114_arg1 *) arg1)->m20);
    D_8027A208 = temp_ft0;
    D_8027A1FC = temp_fa1;
    D_8027A20C = temp_ft3;
    D_8027A210 = temp_fa0;
    D_8027A1F4 = temp_ft2;
    var_v0 = 0;
    if (!(!(temp_ft2 < 0.0f))) {
        return var_v0;
    }
    if (!(!(temp_ft2 > 1.0f))) {
        return 0;
    }
    temp_fv0 = ((temp_fa1 * temp_fa0) - (temp_ft4 * temp_ft3)) * gPlaneHitValue;
    D_8027A1F0 = temp_fv0;
    var_v0 = 0;
    if ((temp_fv0 >= 0.0f) && ((temp_fv0 + temp_ft2) <= 1.0f)) {
        var_v0 = 1;
    }
    /* Duplicate return node #8. Try simplifying control flow for better match */
    return var_v0;
}
