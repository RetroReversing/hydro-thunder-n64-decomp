s32 startSoundEffect(s32, s32, s32, s32, s32);
s32 releaseSlotByKey(s32, s32);
s32 clearSlotFlagByKey(s32, s32);
s32 stopSoundEffect(s32);
f32 safeSqrt(f32, void *, u32);
extern u8 D_802831A0[];
extern s32 D_80285594;

void func_8021994C(void *arg0) {
    u8 *var_a1;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 var_fs0;
    f32 var_ft3;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a2_2;
    s32 var_s0;
    s32 var_v0;
    s32 var_v1;
    u32 var_a2;

    var_s0 = 1;
    var_fs0 = -1.0f;
    var_a1 = (u8 *)D_802831A0;
    for (var_a2 = 0; var_a2 < 0x19; var_a2++, var_a1 += 0x170) {
        if (*(s8 *)(var_a1 + 0x128) == 0) {
            continue;
        }
        if (*(s32 *)(var_a1 + 0x16C) & 8) {
            continue;
        }
        temp_fv1 = *(f32 *)(var_a1 + 0x14C) - *(f32 *)arg0;
        temp_fv0 = *(f32 *)(var_a1 + 0x154) - *(f32 *)((u8 *)arg0 + 8);
        temp_fv1_2 = (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0);
        if (temp_fv1_2 <= 1000000.0f) {
            var_v0 = 1;
            if (!(temp_fv1_2 < var_fs0)) {
                var_v0 = 0;
            }
            var_v1 = 1;
            if (var_fs0 != -1.0f) {
                var_v1 = 0;
            }
            if ((var_v0 | var_v1) != 0) {
                var_fs0 = temp_fv1_2;
            }
        }
    }
    if (var_fs0 >= 0.0f) {
        temp_ft2 = (1000.0f - safeSqrt(var_fs0, var_a1, var_a2)) * 0.001f;
        if (temp_ft2 > 0.0f) {
            temp_ft0 = temp_ft2 * 1.24f;
            temp_ft1 = temp_ft0 * temp_ft0 * temp_ft0 * temp_ft0;
            temp_ft0_2 = temp_ft2 * 1.29f;
            temp_ft1_2 = temp_ft0_2 * temp_ft0_2 * temp_ft0_2 * temp_ft0_2;
            temp_fs0 = (temp_ft1_2 * temp_ft1_2) / ((temp_ft0 * temp_ft1 * temp_ft1) + 1.0f);
            var_ft3 = ((1000000.0f - var_fs0) * 0.000001f * 0.5f) + temp_fs0;
            if (var_ft3 > 1.0f) {
                var_ft3 = 1.0f;
            }
            if (D_80285594 != 0) {
                temp_fv1_3 = var_ft3 * 255.0f;
                if (temp_fv1_3 < 2.1474836e9f) {
                    var_a1_2 = (s32) temp_fv1_3;
                } else {
                    var_a1_2 = (s32) (temp_fv1_3 - 2.1474836e9f) | 0x80000000;
                }
                releaseSlotByKey(0, var_a1_2);
                temp_fv1_4 = temp_fs0 * 145.0f;
                if (temp_fv1_4 < 2.1474836e9f) {
                    var_a1_3 = (s32) temp_fv1_4;
                } else {
                    var_a1_3 = (s32) (temp_fv1_4 - 2.1474836e9f) | 0x80000000;
                }
                clearSlotFlagByKey(0, var_a1_3);
                var_s0 = 0;
            } else {
                temp_fv1_5 = var_ft3 * 255.0f;
                if (temp_fv1_5 < 2.1474836e9f) {
                    var_a1_4 = (s32) temp_fv1_5;
                } else {
                    var_a1_4 = (s32) (temp_fv1_5 - 2.1474836e9f) | 0x80000000;
                }
                temp_fv1_6 = temp_fs0 * 145.0f;
                if (temp_fv1_6 < 2.1474836e9f) {
                    var_a2_2 = (s32) temp_fv1_6;
                } else {
                    var_a2_2 = (s32) (temp_fv1_6 - 2.1474836e9f) | 0x80000000;
                }
                startSoundEffect(0, var_a1_4, var_a2_2, 0xA, 0x5A);
                D_80285594 = 1;
                var_s0 = 0;
            }
        }
    }
    if ((var_s0 != 0) && (D_80285594 != 0)) {
        stopSoundEffect(0);
        D_80285594 = 0;
    }
}
