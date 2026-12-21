#define FLD(p, type, off) (*(type *) ((char *) (p) + (off)))

s32 spawnSoundEffect(void *, s32, f32, f32, f32, s32);
void func_801C52A0(s32);
void func_802217C0(void *, s32);

void func_801BC698(void *arg0) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    s32 *temp_a0;
    s32 var_s2;
    u8 temp_v0;
    s32 temp_v1;
    void *temp_s0;

    temp_s0 = *(void **) ((char *) arg0 + 0x10);
    temp_v1 = FLD(temp_s0, u8, 0x15);
    var_s2 = 0;
    if (temp_v1 != 1) {
        if ((s32) temp_v1 < 2) { if (temp_v1 == 0) {
            temp_v0 = FLD(temp_s0, u8, 0x16) + 1;
            FLD(temp_s0, u8, 0x16) = temp_v0;
            if ((u32) (temp_v0 & 0xFF) >= (u8) FLD(temp_s0, u8, 0x17)) {
                var_s2 = 1;
                FLD(temp_s0, u8, 0x16) = 0;
                temp_fv0 = FLD(temp_s0, f32, 0xC) - -1.28f;
                FLD(temp_s0, u8, 0x15) = (u8) (FLD(temp_s0, u8, 0x15) + 1);
                FLD(temp_s0, f32, 4) = -1.28f;
                FLD(temp_s0, f32, 0x10) = temp_fv0;
                FLD(arg0, f32, 0x28) = temp_fv0;
                FLD(arg0, s32, 0) = FLD(arg0, s32, 0) & ~2;
                FLD(temp_s0, s8, 0x14) = 0;
                FLD(temp_s0, s32, 0x18) = spawnSoundEffect((char *) arg0 + 0x24, 0x1E1, 1.0f, 300.0f, 0.25f, 5);
            }
        } }
    } else {
        temp_fv1 = (FLD(temp_s0, f32, 4) + -1.28f) * 0.99f;
        temp_fv0_2 = FLD(temp_s0, f32, 0x10) + temp_fv1;
        temp_ft0 = FLD(temp_s0, f32, 8);
        FLD(temp_s0, f32, 4) = temp_fv1;
        FLD(temp_s0, f32, 0x10) = temp_fv0_2;
        if (temp_fv0_2 <= temp_ft0) {
            FLD(temp_s0, f32, 0x10) = temp_ft0;
            if (FLD(temp_s0, f32, 4) < -1.0f) {
                if (FLD(temp_s0, s8, 0x14) == 0) {
                    func_801C52A0(FLD(temp_s0, s32, 0x18));
                    FLD(temp_s0, s32, 0x18) = 0;
                    spawnSoundEffect((char *) arg0 + 0x24, 0x1E2, 1.0f, 500.0f, 0.7f, 7);
                    temp_a0 = FLD(temp_s0, s32 *, 0x20);
                    if (temp_a0 != NULL) {
                        *temp_a0 &= ~1;
                    }
                }
                FLD(temp_s0, s8, 0x14) = 1;
                FLD(temp_s0, f32, 4) = (f32) (FLD(temp_s0, f32, 4) * -0.4f);
            } else {
                FLD(temp_s0, f32, 4) = 0.0f;
                FLD(temp_s0, u8, 0x16) = 0;
                FLD(temp_s0, u8, 0x15) = (u8) (FLD(temp_s0, u8, 0x15) + 1);
            }
        }
        var_s2 = 1;
        FLD(arg0, f32, 0x28) = (f32) FLD(temp_s0, f32, 0x10);
    }
    if (var_s2 != 0) {
        func_802217C0(arg0, 0);
    }
}
