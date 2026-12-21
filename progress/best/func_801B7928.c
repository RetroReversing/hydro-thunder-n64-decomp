#define FLD(p, type, off) (*(type *) ((char *) (p) + (off)))

void vec2Normalize(f32 *);
void func_802217C0(void *, s32);
s32 atan2Angle16(f32, f32);

void func_801B7928(void *arg0) {
    f32 sp10[2];
    char *temp_s0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    u32 temp_v0;
    u32 temp_v0_2;

    temp_s0 = FLD(arg0, char *, 0x10);
    FLD(arg0, f32, 0x24) = FLD(arg0, f32, 0x24) + FLD(temp_s0, f32, 0) * FLD(temp_s0, f32, 0x4C);
    FLD(arg0, f32, 0x2C) = FLD(arg0, f32, 0x2C) + FLD(temp_s0, f32, 4) * FLD(temp_s0, f32, 0x4C);
    FLD(temp_s0, s32, 0x50) = atan2Angle16(FLD(temp_s0, f32, 0), FLD(temp_s0, f32, 4));
    temp_fv0 = FLD(temp_s0 + FLD(temp_s0, u32, 8) * 8, f32, 0xC) - FLD(arg0, f32, 0x24);
    sp10[0] = temp_fv0;
    temp_fv1 = FLD(temp_s0 + FLD(temp_s0, u32, 8) * 8, f32, 0x10) - FLD(arg0, f32, 0x2C);
    sp10[1] = temp_fv1;
    if ((temp_fv0 * temp_fv0 + temp_fv1 * temp_fv1) <= 2.0f) {
        temp_v0 = FLD(temp_s0, u32, 8) + 1;
        FLD(temp_s0, u32, 8) = temp_v0;
        if (temp_v0 >= 8U) {
            FLD(temp_s0, u32, 8) = 0;
        }
        temp_fv0_2 = FLD(temp_s0, f32, 0x4C) + FLD(FLD(temp_s0, char **, 0x54), f32, 0x4C);
        temp_fv1_2 = FLD(FLD(temp_s0, char **, 0x54), f32, 0x44);
        FLD(temp_s0, f32, 0x4C) = temp_fv0_2;
        if (temp_fv1_2 <= temp_fv0_2) {
            FLD(temp_s0, f32, 0x4C) = temp_fv1_2;
        }
        sp10[0] = FLD(temp_s0 + FLD(temp_s0, u32, 8) * 8, f32, 0xC) - FLD(arg0, f32, 0x24);
        sp10[1] = FLD(temp_s0 + FLD(temp_s0, u32, 8) * 8, f32, 0x10) - FLD(arg0, f32, 0x2C);
        vec2Normalize(sp10);
        if ((sp10[0] * FLD(temp_s0, f32, 0) + sp10[1] * FLD(temp_s0, f32, 4)) <= -0.9f) {
            FLD(temp_s0, f32, 0) = -sp10[1];
            FLD(temp_s0, f32, 4) = sp10[0];
        } else {
            FLD(temp_s0, f32, 0) += sp10[0] * 0.706f;
            FLD(temp_s0, f32, 4) = FLD(temp_s0, f32, 4) + sp10[1] * 0.706f;
            vec2Normalize((f32 *) temp_s0);
        }
    } else {
        temp_fv0_3 = FLD(temp_s0, f32, 0x4C) * 0.9824f;
        temp_fv1_3 = FLD(FLD(temp_s0, char **, 0x54), f32, 0x48);
        FLD(temp_s0, f32, 0x4C) = temp_fv0_3;
        if (temp_fv0_3 <= temp_fv1_3) {
            FLD(temp_s0, f32, 0x4C) = temp_fv1_3;
        }
        vec2Normalize(sp10);
        if ((sp10[0] * FLD(temp_s0, f32, 0) + sp10[1] * FLD(temp_s0, f32, 4)) <= -0.9f) {
            FLD(temp_s0, f32, 0) = -sp10[1];
            temp_v0_2 = FLD(temp_s0, u32, 8) + 1;
            FLD(temp_s0, u32, 8) = temp_v0_2;
            FLD(temp_s0, f32, 4) = sp10[0];
            if (temp_v0_2 >= 8U) {
                FLD(temp_s0, u32, 8) = 0;
            }
            temp_fv0_4 = FLD(temp_s0, f32, 0x4C) + FLD(FLD(temp_s0, char **, 0x54), f32, 0x4C);
            temp_fv1_4 = FLD(FLD(temp_s0, char **, 0x54), f32, 0x44);
            FLD(temp_s0, f32, 0x4C) = temp_fv0_4;
            if (temp_fv1_4 <= temp_fv0_4) {
                FLD(temp_s0, f32, 0x4C) = temp_fv1_4;
            }
        } else {
            FLD(temp_s0, f32, 0) += sp10[0] * 0.706f;
            FLD(temp_s0, f32, 4) = FLD(temp_s0, f32, 4) + sp10[1] * 0.706f;
            vec2Normalize((f32 *) temp_s0);
        }
    }
    func_802217C0(arg0, 0);
}
