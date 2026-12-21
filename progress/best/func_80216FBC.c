void vec2Normalize(f32 *, void *, u32, u32);
extern s32 D_80282F60;
extern s32 D_80282F68[];
extern f32 D_802830F8[];
extern u8 D_80283100[];
extern f32 D_80283128;
extern f32 D_8028312C;
extern f32 D_80283130;
extern u8 *gMatrixStackSrc;
extern u8 D_802AB030[];
extern u32 D_802BA788[];
extern u32 D_802BAE10[];

s32 func_80216FBC(s32 *arg0, u32 arg1) {
    f32 sp20[2];
    u8 *temp_a1;
    u8 *var_t1;
    f32 *var_a0;
    f32 *var_t0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 *var_a1;
    s32 *var_a1_2;
    s32 *var_a2_2;
    s32 temp_a1_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v1_2;
    s32 var_v1_3;
    u32 var_a0_2;
    u32 var_a0_3;
    u32 var_a2;
    u32 var_a3;
    u32 var_a3_2;
    u32 var_a3_3;
    u32 var_a3_4;
    u32 var_s0;
    u32 var_s2;
    u8 *var_v1;
    u8 *base;

    base = gMatrixStackSrc;
    var_s2 = -1U;
    var_s0 = -1U;
    var_a3 = 0;
    var_t1 = D_802AB030;
    var_t0 = D_802830F8;
    D_80282F60 = 0;
    do {
        var_a2 = 0;
        temp_a1 = var_t1;
        var_a0 = var_t0;
        var_v1 = base;
        do {
            temp_ft0 = (*(f32 *)(temp_a1 + 0) * *(f32 *)(var_v1 + 0x30)) + (*(f32 *)(temp_a1 + 4) * *(f32 *)(var_v1 + 0x3C)) + (*(f32 *)(temp_a1 + 8) * *(f32 *)(var_v1 + 0x48));
            var_a2 += 1;
            var_v1 += 4;
            *var_a0 = temp_ft0;
            var_a0 += 1;
        } while (var_a2 < 3U);
        var_t1 += 0xC;
        var_a3 += 1;
        var_t0 += 3;
    } while (var_a3 < 4U);
    sp20[0] = *(f32 *)(base + 0x48);
    sp20[1] = *(f32 *)(base + 0x50);
    vec2Normalize(sp20, temp_a1, var_a2, var_a3);
    temp_fv1 = *(f32 *)(base + 0x6C);
    D_80283128 = temp_fv1;
    var_a3_2 = 0;
    D_8028312C = *(f32 *)(base + 0x70);
    temp_fv0 = *(f32 *)(base + 0x74);
    D_80283130 = temp_fv0;
    if (arg1 > 0U) {
        var_a1 = arg0;
        do {
            temp_v1 = *var_a1 & 0x9FFFFFFF;
            var_a0_2 = 0;
            var_v1_2 = 0;
            do {
                if (!((((*(f32 *)(*(u8 **)(temp_v1 + 0x9C) + 0x80) - temp_fv1) * D_802830F8[var_v1_2 / 4]) + ((*(f32 *)(*(u8 **)(temp_v1 + 0x9C) + 0x84) - temp_fv0) * *(f32 *)(D_80283100 + var_v1_2))) < -*(f32 *)(*(u8 **)(temp_v1 + 0x9C) + 0x88))) {
                    var_a0_2 += 1;
                    var_v1_2 += 0xC;
                    if (var_a0_2 >= 2U) {
                        var_s2 = var_a3_2;
                        break;
                    }
                } else {
                    break;
                }
            } while (1);
            var_a3_2 += 1;
            var_a1 += 1;
        } while ((var_a3_2 < arg1) & (var_s2 == -1U));
    }
    var_a3_3 = arg1 - 1;
    var_a1_2 = arg0 + var_a3_3;
    do {
        temp_v1_2 = *var_a1_2 & 0x9FFFFFFF;
        var_a0_3 = 0;
        var_v1_3 = 0;
        do {
            if (!((((*(f32 *)(*(u8 **)(temp_v1_2 + 0x9C) + 0x80) - D_80283128) * D_802830F8[var_v1_3 / 4]) + ((*(f32 *)(*(u8 **)(temp_v1_2 + 0x9C) + 0x84) - D_80283130) * *(f32 *)(D_80283100 + var_v1_3))) < -*(f32 *)(*(u8 **)(temp_v1_2 + 0x9C) + 0x88))) {
                var_a0_3 += 1;
                var_v1_3 += 0xC;
                if (var_a0_3 >= 2U) {
                    var_s0 = var_a3_3;
                    break;
                }
            } else {
                break;
            }
        } while (1);
        var_a1_2 -= 1;
        var_a3_3 -= 1;
    } while (var_s0 == -1U);
    var_a3_4 = var_s2;
    if (var_s0 >= var_a3_4) {
        var_a2_2 = arg0 + var_a3_4;
        do {
            temp_a1_2 = D_80282F60;
            D_80282F68[temp_a1_2] = *var_a2_2 & 0x9FFFFFFF;
            var_a3_4 += 1;
            D_802BAE10[temp_a1_2] = *var_a2_2 & 0x40000000;
            D_80282F60 += 1;
            D_802BA788[temp_a1_2] = *var_a2_2 & 0x20000000;
            var_a2_2 += 1;
        } while (var_a3_4 <= var_s0);
    }
    return D_80282F60;
}
