typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
M2C_UNK func_801F5D9C(void *, M2C_UNK);
M2C_UNK func_802009F0(void *, s32);

void func_801C87A0(void *arg0, void *arg1) {
    s32 temp_v1_wide;
    M2C_UNK var_a1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv1;
    u16 temp_v0;
    u16 temp_v0_2;
    s32 temp_v1;
    void *var_a0;

    if (M2C_FIELD(arg1, f32 *, 0x1C) > 0.0f) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x98);
        if ((s32) temp_v1 < 3) {
            temp_v1_wide = temp_v1;
            if (temp_v1_wide != 1) {
                if (temp_v1_wide < 2) {
                    var_a0 = (s8 *)arg1 + 0xE4;
                    if (temp_v1_wide == 0) {
                        var_a1 = 1;
                        M2C_FIELD(arg0, u16 *, 0x98) = 1U;
                        M2C_FIELD(arg0, u16 *, 0x9A) = 0U;
                        M2C_FIELD(arg0, f32 *, 0x9C) = 0.0f;
                        M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
                        M2C_FIELD(arg0, s8 *, 0xA5) = 0;
                        goto block_16;
                    }
                }
            } else {
                temp_ft0 = M2C_FIELD(arg0, f32 *, 0x9C);
                temp_ft0_2 = temp_ft0 + ((temp_ft0 * (1.0f - temp_ft0) * 0.109102f) + 0.01f);
                temp_v0 = M2C_FIELD(arg0, u16 *, 0x9A) + 1;
                M2C_FIELD(arg0, u16 *, 0x9A) = temp_v0;
                M2C_FIELD(arg0, f32 *, 0x9C) = temp_ft0_2;
                M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (temp_ft0_2 * 4.0f);
                if ((u32) (temp_v0 & 0xFFFF) >= 0x28U) {
                    M2C_FIELD(arg0, u16 *, 0x98) = 2U;
                    M2C_FIELD(arg0, f32 *, 0x9C) = 0.0f;
                    M2C_FIELD(arg0, f32 *, 0xA0) = 4.0f;
                    M2C_FIELD(arg0, s8 *, 0xA5) = 2;
                    func_802009F0((s8 *)arg1 + 0x18, M2C_FIELD(arg1, s32 *, 0) & 2);
                    var_a0 = (s8 *)arg1 + 0xE4;
                    var_a1 = 2;
                    goto block_16;
                }
            }
        } else {
            goto block_9;
        }
    } else {
block_9:
        if ((s32) M2C_FIELD(arg0, u16 *, 0x98) != 2) {
            if ((s32) M2C_FIELD(arg0, u16 *, 0x98) >= 3) {
                if ((s32) M2C_FIELD(arg0, u16 *, 0x98) != 3) {
                    return;
                }
                temp_fv1 = M2C_FIELD(arg0, f32 *, 0x9C) - 0.04f;
                temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x9A) + 1;
                M2C_FIELD(arg0, u16 *, 0x9A) = temp_v0_2;
                M2C_FIELD(arg0, f32 *, 0x9C) = temp_fv1;
                M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (temp_fv1 * 4.0f);
                if ((u32) (temp_v0_2 & 0xFFFF) >= 0x19U) {
                    var_a0 = (s8 *)arg1 + 0xE4;
                    var_a1 = 0;
                    M2C_FIELD(arg0, u16 *, 0x98) = 0U;
                    M2C_FIELD(arg0, u16 *, 0x9A) = 0U;
                    M2C_FIELD(arg0, f32 *, 0x9C) = 0.0f;
                    M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
block_16:
                    func_801F5D9C(var_a0, var_a1);
                }
            }
        } else {
            M2C_FIELD(arg0, u16 *, 0x98) = 3U;
            M2C_FIELD(arg0, u16 *, 0x9A) = 0U;
            M2C_FIELD(arg0, f32 *, 0x9C) = 1.0f;
            M2C_FIELD(arg0, f32 *, 0xA0) = 4.0f;
            func_801F5D9C((s8 *)arg1 + 0xE4, 3);
            M2C_FIELD(arg0, s8 *, 0xA5) = 3;
        }
    }
}
