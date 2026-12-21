#define OFF(p, n) ((s32 *)((char *)(p) + (n)))
extern f64 D_802706C0;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern s32 *D_802BA2D8;

void func_8020D538(s32 **arg0, s32 arg1, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg9, s32 arg10, f32 arg11, f32 arg12) {
    f32 temp_ft0;
    f32 temp_fv1_2;
    s16 temp_a3;
    s32 *temp_a0_4;
    s32 *temp_a1_2;
    s32 *temp_a2_2;
    s32 *temp_t3;
    s32 *temp_v0_4;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_fv0;
    s32 temp_fv0_2;
    s32 temp_fv0_3;
    s32 temp_fv1;
    s32 temp_t0;
    s32 temp_t4;
    s32 temp_t5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    u32 temp_a2;

    temp_t3 = *arg0;
    temp_ft0 = (f32) arg3;
    D_802BA2D8 = OFF(temp_t3, 8);
    D_802BA2D8 = OFF(temp_t3, 0x10);
    *OFF(temp_t3, 0xC) = (s32) (arg1 + (arg10 << 7));
    temp_a1 = (((s32) (((s32) (arg3 + 1) >> 1) + 7) >> 3) & 0x1FF) << 9;
    D_802BA2D8 = OFF(temp_t3, 0x18);
    *OFF(temp_t3, 0x10) = (s32) (temp_a1 | 0xF5480000);
    D_802BA2D8 = OFF(temp_t3, 0x20);
    *OFF(temp_t3, 0x18) = 0xE6000000;
    *OFF(temp_t3, 8) = 0xFD48007F;
    temp_a0 = arg9 + arg3;
    *OFF(temp_t3, 0x14) = 0x07080200;
    temp_t0 = (arg4 * 4) & 0xFFF;
    *OFF(temp_t3, 0) = 0xE7000000;
    *OFF(temp_t3, 4) = 0;
    *OFF(temp_t3, 0x1C) = 0;
    D_802BA2D8 = OFF(temp_t3, 0x28);
    *OFF(temp_t3, 0x28) = 0xE7000000;
    *OFF(temp_t3, 0x2C) = 0;
    *OFF(temp_t3, 0x34) = 0x80200;
    temp_fv1 = (s32) (temp_ft0 * arg11);
    temp_fv1_2 = (f32) arg4;
    *OFF(temp_t3, 0x20) = (s32) ((((arg9 * 2) & 0xFFF) << 0xC) | 0xF4000000);
    *OFF(temp_t3, 0x24) = (s32) ((((temp_a0 * 2) & 0xFFF) << 0xC) | (temp_t0 | 0x07000000));
    D_802BA2D8 = OFF(temp_t3, 0x30);
    temp_fv0 = (s32) (temp_fv1_2 * arg12);
    *OFF(temp_t3, 0x3C) = (s32) ((((temp_a0 * 4) & 0xFFF) << 0xC) | temp_t0);
    D_802BA2D8 = OFF(temp_t3, 0x38);
    D_802BA2D8 = OFF(temp_t3, 0x40);
    *OFF(temp_t3, 0x38) = (s32) ((((arg9 * 4) & 0xFFF) << 0xC) | 0xF2000000);
    temp_t5 = arg5 + ((s32) ((s32) arg3 - (s32) temp_fv1) / 2);
    temp_a2 = arg4 - temp_fv0;
    temp_t4 = arg6 + ((s32) (temp_a2 + (temp_a2 >> 0x1F)) >> 1);
    temp_fv0_2 = (s32) ((f64) (temp_ft0 / (f32) temp_fv1) * D_802706C0);
    temp_fv0_3 = (s32) ((f64) (temp_fv1_2 / (f32) temp_fv0) * D_802706C0);
    *OFF(temp_t3, 0x30) = (s32) (temp_a1 | 0xF5400000);
    if (((temp_t5 >= 0xC) & (temp_t4 >= 0xC)) && (temp_a0_2 = temp_t5 + temp_fv1, temp_v1 = temp_t4 + temp_fv0, ((temp_a0_2 < (gScreenWidth - 0xC)) != 0)) && (temp_v1 < (gScreenHeight - 0xC))) {
        D_802BA2D8 = OFF(temp_t3, 0x48);
        *OFF(temp_t3, 0x40) = (s32) ((((temp_a0_2 * 4) & 0xFFF) << 0xC) | (((temp_v1 * 4) & 0xFFF) | 0xE4000000));
        *OFF(temp_t3, 0x44) = (s32) (((((temp_t5 + 1) * 4) & 0xFFF) << 0xC) | ((temp_t4 * 4) & 0xFFF));
        D_802BA2D8 = OFF(temp_t3, 0x50);
        *OFF(temp_t3, 0x48) = 0xE1000000;
        *OFF(temp_t3, 0x4C) = (s32) (arg9 << 0x15);
        D_802BA2D8 = OFF(temp_t3, 0x58);
        *OFF(temp_t3, 0x50) = 0xF1000000;
        *OFF(temp_t3, 0x54) = (s32) ((temp_fv0_2 << 0x10) | (temp_fv0_3 & 0xFFFF));
    } else {
        temp_a1_2 = D_802BA2D8;
        temp_v0 = temp_t5 + temp_fv1;
        temp_v0_2 = temp_t4 + temp_fv0;
        temp_v0_3 = temp_t5 + 1;
        temp_a3 = temp_v0_3 * 4;
        temp_a2_2 = OFF(temp_a1_2, 8);
        *temp_a1_2 = (((temp_v0 * 4) & ((s32) ~(s16) (temp_v0 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((temp_v0_2 * 4) & ((s32) ~(s16) (temp_v0_2 * 4) >> 0x1F) & 0xFFC) | 0xE4000000);
        temp_v0_4 = OFF(temp_a1_2, 0x10);
        D_802BA2D8 = temp_a2_2;
        D_802BA2D8 = temp_v0_4;
        temp_a0_3 = arg9 << 5;
        temp_a1_2[1] = (s32) ((((temp_v0_3 * 4) & ((s32) ~temp_a3 >> 0x1F) & 0xFFC) << 0xC) | ((temp_t4 * 4) & ((s32) ~(s16) (temp_t4 * 4) >> 0x1F) & 0xFFC));
        temp_a1_2[2] = 0xE1000000;
        if (temp_a3 < 0) {
            if ((s16) temp_fv0_2 < 0) {
                var_v0 = (s32) (temp_a3 * (s16) temp_fv0_2) >> 7;
                var_v1 = (s32) ~var_v0 >> 0x1F;
            } else {
                var_v0 = (s32) (temp_a3 * (s16) temp_fv0_2) >> 7;
                var_v1 = -(var_v0 < 1);
            }
            var_a0 = (temp_a0_3 - (var_v0 & var_v1)) << 0x10;
        } else {
            var_a0 = temp_a0_3 << 0x10;
        }
        if (!(temp_t4 & 0x20000000)) {
            temp_a2_2[1] = var_a0;
        } else {
            if ((s16) temp_fv0_3 < 0) {
                var_v0_2 = (s32) ((s16) (temp_t4 * 4) * (s16) temp_fv0_3) >> 7;
                var_v1_2 = (s32) ~var_v0_2 >> 0x1F;
            } else {
                var_v0_2 = (s32) ((s16) (temp_t4 * 4) * (s16) temp_fv0_3) >> 7;
                var_v1_2 = -(var_v0_2 < 1);
            }
            temp_a2_2[1] = (s32) (var_a0 | (-(var_v0_2 & var_v1_2) & 0xFFFF));
        }
        temp_a0_4 = D_802BA2D8;
        D_802BA2D8 = OFF(temp_a0_4, 8);
        temp_a0_4[0] = 0xF1000000;
        temp_a0_4[1] = (s32) ((temp_fv0_2 << 0x10) | (temp_fv0_3 & 0xFFFF));
    }
    *arg0 = D_802BA2D8;
}
