s32 queueVehicleCue(void *, s32);
s32 setRotationFromSine(void *, u16);
s32 func_802217C0(void *, s32);
u16 lerpAngle16(u16, u16, float);
extern s32 D_80275348;
extern s32 D_8027534C;
extern u32 gSineIndex;

void func_801B8FA0(void *arg0) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv1;
    f32 var_fv1_2;
    u16 temp_v0;
    u16 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    void *temp_s0;

    temp_s0 = (*(s32 **)((s8 *)arg0 + 0x10));
    if ((D_80275348 != 0) && ((*(s8 *)((s8 *)temp_s0 + 0x12)) == 0)) {
        if ((u32) gSineIndex >= (u32) (D_8027534C + (*(u16 *)((s8 *)temp_s0 + 0x10)))) {
            if ((*(s8 *)((s8 *)temp_s0 + 0x13)) != 0) {
                temp_fv1 = (*(f32 *)((s8 *)arg0 + 0x2C));
                if (temp_fv1 <= (*(f32 *)((s8 *)temp_s0 + 0))) {
                    (*(f32 *)((s8 *)arg0 + 0x2C)) = (f32) (temp_fv1 + 18.0f);
                } else {
                    if ((*(s32 *)((s8 *)temp_s0 + 0x24)) != 0) {
                        queueVehicleCue(arg0, 1);
                        (*(s32 *)((s8 *)temp_s0 + 0x24)) = 0;
                    }
                    temp_ft0 = (*(f32 *)((s8 *)arg0 + 0x2C));
                    var_fv1 = (((*(f32 *)((s8 *)temp_s0 + 8)) + 0.25f) - temp_ft0) * 0.1f;
                    if (var_fv1 > 18.0f) {
                        var_fv1 = 18.0f;
                    } else if (var_fv1 < 0.75f) {
                        (*(f32 *)((s8 *)temp_s0 + 8)) = (f32) (temp_ft0 + var_fv1);
                    }
                    temp_fv0 = (*(f32 *)((s8 *)arg0 + 0x2C)) + var_fv1;
                    (*(f32 *)((s8 *)arg0 + 0x2C)) = temp_fv0;
                    if ((*(f32 *)((s8 *)temp_s0 + 4)) <= temp_fv0) {
                        temp_v0 = lerpAngle16((*(u16 *)((s8 *)temp_s0 + 0xE)), (*(u16 *)((s8 *)temp_s0 + 0xC)), 0.15f);
                        (*(u16 *)((s8 *)temp_s0 + 0xE)) = temp_v0;
                        setRotationFromSine(arg0 + 0x24, temp_v0 & 0xFFFF);
                    }
                    if ((*(f32 *)((s8 *)temp_s0 + 8)) <= (*(f32 *)((s8 *)arg0 + 0x2C))) {
                        (*(s8 *)((s8 *)temp_s0 + 0x12)) = 1;
                        (*(f32 *)((s8 *)arg0 + 0x2C)) = (f32) (*(f32 *)((s8 *)temp_s0 + 8));
                        setRotationFromSine(arg0 + 0x24, (*(u16 *)((s8 *)temp_s0 + 0xC)));
                        (*(u16 *)((s8 *)temp_s0 + 0xE)) = (u16) (*(u16 *)((s8 *)temp_s0 + 0xC));
                    }
                }
            } else {
                temp_fv1_2 = (*(f32 *)((s8 *)arg0 + 0x2C));
                if ((*(f32 *)((s8 *)temp_s0 + 0)) <= temp_fv1_2) {
                    (*(f32 *)((s8 *)arg0 + 0x2C)) = (f32) (temp_fv1_2 - 18.0f);
                } else {
                    if ((*(s32 *)((s8 *)temp_s0 + 0x24)) != 0) {
                        queueVehicleCue(arg0, 1);
                        (*(s32 *)((s8 *)temp_s0 + 0x24)) = 0;
                    }
                    temp_ft0_2 = (*(f32 *)((s8 *)arg0 + 0x2C));
                    var_fv1_2 = (((*(f32 *)((s8 *)temp_s0 + 8)) - 0.25f) - temp_ft0_2) * 0.1f;
                    if (var_fv1_2 < -18.0f) {
                        var_fv1_2 = -18.0f;
                    } else if (var_fv1_2 > -0.75f) {
                        (*(f32 *)((s8 *)temp_s0 + 8)) = (f32) (temp_ft0_2 + var_fv1_2);
                    }
                    temp_fv0_2 = (*(f32 *)((s8 *)arg0 + 0x2C)) + var_fv1_2;
                    (*(f32 *)((s8 *)arg0 + 0x2C)) = temp_fv0_2;
                    if (temp_fv0_2 <= (*(f32 *)((s8 *)temp_s0 + 4))) {
                        temp_v0_2 = lerpAngle16((*(u16 *)((s8 *)temp_s0 + 0xE)), (*(u16 *)((s8 *)temp_s0 + 0xC)), 0.15f);
                        (*(u16 *)((s8 *)temp_s0 + 0xE)) = temp_v0_2;
                        setRotationFromSine(arg0 + 0x24, temp_v0_2 & 0xFFFF);
                    }
                    if ((*(f32 *)((s8 *)arg0 + 0x2C)) <= (*(f32 *)((s8 *)temp_s0 + 8))) {
                        (*(s8 *)((s8 *)temp_s0 + 0x12)) = 1;
                        (*(f32 *)((s8 *)arg0 + 0x2C)) = (f32) (*(f32 *)((s8 *)temp_s0 + 8));
                        setRotationFromSine(arg0 + 0x24, (*(u16 *)((s8 *)temp_s0 + 0xC)));
                        (*(u16 *)((s8 *)temp_s0 + 0xE)) = (u16) (*(u16 *)((s8 *)temp_s0 + 0xC));
                    }
                }
            }
        }
        func_802217C0(arg0, 0);
    }
    temp_v0_3 = (*(u8 *)((s8 *)temp_s0 + 0x20)) + 1;
    (*(u8 *)((s8 *)temp_s0 + 0x20)) = temp_v0_3;
    if ((u32) (temp_v0_3 & 0xFF) >= 0x18U) {
        (*(u8 *)((s8 *)temp_s0 + 0x20)) = 0U;
    }
    temp_v0_4 = (*(u8 *)((s8 *)temp_s0 + 0x21)) + 1;
    (*(u8 *)((s8 *)temp_s0 + 0x21)) = temp_v0_4;
    if ((u32) (temp_v0_4 & 0xFF) >= 0x18U) {
        (*(u8 *)((s8 *)temp_s0 + 0x21)) = 0U;
    }
    temp_v0_5 = (*(u8 *)((s8 *)temp_s0 + 0x22)) + 1;
    (*(u8 *)((s8 *)temp_s0 + 0x22)) = temp_v0_5;
    if ((u32) (temp_v0_5 & 0xFF) >= 0x1EU) {
        (*(u8 *)((s8 *)temp_s0 + 0x22)) = 0U;
    }
    temp_v0_6 = (*(u8 *)((s8 *)temp_s0 + 0x23)) + 1;
    (*(u8 *)((s8 *)temp_s0 + 0x23)) = temp_v0_6;
    if ((u32) (temp_v0_6 & 0xFF) >= 0x1EU) {
        (*(u8 *)((s8 *)temp_s0 + 0x23)) = 0U;
    }
}
