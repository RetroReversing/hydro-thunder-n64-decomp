s32 spawnSoundEffect(void *, s32, s32, s32, f32, s32);
s32 func_801C52A0(s32);
s32 func_801E0178(void *, s32 *);
void func_80213C70(s32 *, f32, s32);
void func_802217C0(void *, s32);
f32 randomFloat01(void);
extern s32 activeMeterSlot;
extern char D_802C4CD0[];
extern char D_802C4E24[];

void func_801BB170(void *arg0) {
    s32 sp18[2];
    f32 sp20[2];
    s32 temp_v0_3;
    s32 var_s2;
    u8 temp_v0_2;
    s32 temp_v1;
    void *temp_s0;
    void *p;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1_2;
    f32 temp_ft0;

    temp_s0 = *(void **)((u8 *)arg0 + 0x10);
    temp_v1 = *(u8 *)((u8 *)temp_s0 + 0x11);
    var_s2 = 0;
    if (temp_v1 == 1) {
        temp_fv1_2 = (*(f32 *)((u8 *)temp_s0 + 0) + -1.28f) * 0.99f;
        temp_fv0_3 = *(f32 *)((u8 *)temp_s0 + 0xC) + temp_fv1_2;
        temp_ft0 = *(f32 *)((u8 *)temp_s0 + 8);
        *(f32 *)((u8 *)temp_s0 + 0) = temp_fv1_2;
        *(f32 *)((u8 *)temp_s0 + 0xC) = temp_fv0_3;
        if (temp_fv0_3 <= temp_ft0) {
            *(f32 *)((u8 *)temp_s0 + 0xC) = temp_ft0;
            if (*(f32 *)((u8 *)temp_s0 + 0) < -1.0f) {
                if (*(s8 *)((u8 *)temp_s0 + 0x10) == 0) {
                    temp_v0_3 = activeMeterSlot * 0x330;
                    p = *(void **)(D_802C4CD0 + temp_v0_3);
                    sp20[0] = *(f32 *)((u8 *)p + 0x24) - *(f32 *)((u8 *)arg0 + 0x24);
                    p = *(void **)(D_802C4CD0 + temp_v0_3);
                    sp20[1] = *(f32 *)((u8 *)p + 0x2C) - *(f32 *)((u8 *)arg0 + 0x2C);
                    if (((sp20[0] * sp20[0]) + (sp20[1] * sp20[1])) < 562500.0f) {
                        func_80213C70(sp18, (randomFloat01() - 0.5f) * 4.0f, 0x41C80000);
                        func_801E0178((void *)((activeMeterSlot * 0x330) + D_802C4E24), sp18);
                    }
                    func_801C52A0(*(s32 *)((u8 *)temp_s0 + 0x14));
                    *(s32 *)((u8 *)temp_s0 + 0x14) = 0;
                    spawnSoundEffect((u8 *)arg0 + 0x24, 0x1E2, 0x3F800000, 0x447A0000, 0.7f, 7);
                }
                *(s8 *)((u8 *)temp_s0 + 0x10) = 1;
                *(f32 *)((u8 *)temp_s0 + 0) = *(f32 *)((u8 *)temp_s0 + 0) * -0.4f;
            } else {
                *(f32 *)((u8 *)temp_s0 + 0) = 0.0f;
                *(u8 *)((u8 *)temp_s0 + 0x11) = 2;
                *(u8 *)((u8 *)temp_s0 + 0x12) = 0;
            }
        }
        var_s2 = 1;
        *(f32 *)((u8 *)arg0 + 0x28) = *(f32 *)((u8 *)temp_s0 + 0xC);
    } else if (temp_v1 < 2) {
        if (temp_v1 == 0) {
            temp_v0_2 = *(u8 *)((u8 *)temp_s0 + 0x12) + 1;
            *(u8 *)((u8 *)temp_s0 + 0x12) = temp_v0_2;
            if (temp_v0_2 >= *(u8 *)((u8 *)temp_s0 + 0x13)) {
                var_s2 = 1;
                temp_fv0_2 = *(f32 *)((u8 *)temp_s0 + 4) - -1.28f;
                *(u8 *)((u8 *)temp_s0 + 0x12) = 0;
                *(u8 *)((u8 *)temp_s0 + 0x11) = 1;
                *(f32 *)((u8 *)temp_s0 + 0) = -1.28f;
                *(f32 *)((u8 *)temp_s0 + 0xC) = temp_fv0_2;
                *(f32 *)((u8 *)arg0 + 0x28) = temp_fv0_2;
                *(s32 *)arg0 = *(s32 *)arg0 & ~2;
                *(s8 *)((u8 *)temp_s0 + 0x10) = 0;
                *(s32 *)((u8 *)temp_s0 + 0x14) = spawnSoundEffect((u8 *)arg0 + 0x24, 0x1E1, 0x3F800000, 0x44160000, 0.25f, 5);
            }
        }
    } else if (temp_v1 == 2) {
        temp_v0_2 = *(u8 *)((u8 *)temp_s0 + 0x12) + 1;
        *(u8 *)((u8 *)temp_s0 + 0x12) = temp_v0_2;
        if ((u32)(temp_v0_2 & 0xFF) >= 0x29U) {
            *(u8 *)((u8 *)temp_s0 + 0x11) = 3;
            *(u8 *)((u8 *)temp_s0 + 0x12) = 0;
            *(s32 *)((u8 *)temp_s0 + 0x14) = spawnSoundEffect((u8 *)arg0 + 0x24, 0x1E1, 0x3F800000, 0x44160000, 0.25f, 5);
        }
    } else if (temp_v1 == 3) {
        temp_fv0_4 = *(f32 *)((u8 *)temp_s0 + 0xC) + 2.1666667f;
        temp_fv1_2 = *(f32 *)((u8 *)temp_s0 + 4);
        *(f32 *)((u8 *)temp_s0 + 0xC) = temp_fv0_4;
        if (temp_fv1_2 <= temp_fv0_4) {
            *(f32 *)((u8 *)temp_s0 + 0xC) = temp_fv1_2;
            *(u8 *)((u8 *)temp_s0 + 0x12) = 0;
            *(u8 *)((u8 *)temp_s0 + 0x11) = 0;
            *(s32 *)arg0 = *(s32 *)arg0 | 3;
            func_801C52A0(*(s32 *)((u8 *)temp_s0 + 0x14));
            *(s32 *)((u8 *)temp_s0 + 0x14) = 0;
        }
        var_s2 = 1;
        *(f32 *)((u8 *)arg0 + 0x28) = *(f32 *)((u8 *)temp_s0 + 0xC);
    }
    if (var_s2 != 0) {
        func_802217C0(arg0, 0);
    }
}
