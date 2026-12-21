typedef struct { f32 x; f32 y; } Vec2;

f32 func_801C813C(void);
s32 func_801C8180(f32, f32, f32);
void func_801C81E0(void *);
void enterRecoveryState(void *, void *);
void *func_80213C70(Vec2 *, s32, s32);
void *vec2Sub(f32 *, f32 *, f32 *);
f32 *func_80213FE4(f32 *, f32 *);
s32 func_80208EE8(s32, s32, s32);
s32 func_80213C40(Vec2 *);
s32 vec2Normalize(Vec2 *);
extern u32 activeEffectSlotCount;
extern s32 gSineIndex;
extern s32 *sGameModePtr;
extern void *activeEffectSlots;

void func_801C829C(u8 *arg0, u8 *arg1) {
    Vec2 v1, v2, v3;
    f32 var_fs0, var_fs1, temp_fa0, temp_fa0_2;
    f32 thr = 0.34202015f;
    u32 var_s2;
    void **var_s1;
    u16 temp_v0, temp_v1;
    s32 temp_a0;
    f32 *temp_v0_2;
    void *temp_v1_2;

    func_80213C40(&v1);
    func_80213C40(&v3);
    func_80213C40(&v2);
    temp_v0 = *(u16 *)(arg0 + 0x18);
    if (temp_v0 != 0) {
        *(u16 *)(arg0 + 0x18) = temp_v0 - 1;
    }
    temp_v1 = *(u16 *)(arg0 + 0x16);
    if (temp_v1 != 1) {
        if ((s32) temp_v1 >= 2) {
            if (temp_v1 != 2) {
                if (temp_v1 != 3) {
                } else if (*(u16 *)(arg0 + 0x18) == 0) {
                    goto block_39;
                }
            } else {
                temp_a0 = *(s32 *)(arg0 + 0x28);
                if (temp_a0 != 0) {
                    if ((func_80208EE8(temp_a0 + 0x1C, 0x432F0000, *(s32 *)(arg1 + 0x50) + 0x68) == 0) || (temp_v0_2 = *(f32 **)(arg1 + 8), func_80213C70(&v1, -*(s32 *)temp_v0_2, -*(s32 *)(temp_v0_2 + 2)), vec2Normalize(&v1), vec2Sub((f32 *) &v3, *(f32 **)(arg0 + 0x28) + 7, *(f32 **)(arg1 + 0x50) + 33), vec2Normalize(&v3), var_fs1 = (v1.x * v3.x) + (v1.y * v3.y), (var_fs1 <= thr))) {
                        *(s32 *)(arg0 + 0x28) = 0;
                    }
                    if (*(s32 *)(arg0 + 0x28) != 0) {
                        var_fs0 = (var_fs1 - thr) * 1.5198034f * 12740.0f;
                        func_80213FE4((f32 *) &v2, (f32 *) &v1);
                        if (((v2.x * v3.x) + (v2.y * v3.y)) < 0.0f) {
                            var_fs0 = -var_fs0;
                        }
                        temp_fa0 = (var_fs0 * 0.15f) + (*(f32 *)(arg0 + 0x1C) * 0.85f);
                        *(f32 *)(arg0 + 0x1C) = temp_fa0;
                        if ((*(u16 *)(arg0 + 0x18) == 0) && (func_801C8180(temp_fa0, var_fs0, 364.0f) != 0)) {
                            enterRecoveryState(arg0, arg1);
                        }
                    } else {
                        goto block_39;
                    }
                }
            }
        } else if (temp_v1 != 0) {
        } else {
block_39:
            func_801C81E0(arg0);
        }
    } else {
        if (*sGameModePtr != 5) {
            *(s32 *)(arg0 + 0x28) = 0;
        } else {
            temp_v0_2 = *(f32 **)(arg1 + 8);
            func_80213C70(&v1, -*(s32 *)temp_v0_2, -*(s32 *)(temp_v0_2 + 2));
            vec2Normalize(&v1);
            var_s2 = 0;
            if (activeEffectSlotCount != 0) {
                var_s1 = &activeEffectSlots;
loop_16:
                temp_v1_2 = *var_s1;
                if ((*(s32 *)temp_v1_2 & 2) || (func_80208EE8(*(s32 *)((u8 *)temp_v1_2 + 0x50) + 0x84, 0x432F0000, *(s32 *)(arg1 + 0x50) + 0x68) == 0) || (vec2Sub((f32 *) &v3, (f32 *)(*(s32 *)((u8 *)*var_s1 + 0x50) + 0x84), (f32 *)(*(s32 *)(arg1 + 0x50) + 0x84)), vec2Normalize(&v3), var_fs1 = (v1.x * v3.x) + (v1.y * v3.y), !(var_fs1 > thr))) {
                    var_s2 += 1;
                    var_s1 += 1;
                    if (var_s2 >= (u32) activeEffectSlotCount) {
                    } else {
                        goto loop_16;
                    }
                } else {
                    *(s32 *)(arg0 + 0x28) = *(s32 *)((u8 *)*var_s1 + 0x50) + 0x68;
                }
            }
        }
        if (*(s32 *)(arg0 + 0x28) != 0) {
            var_fs0 = (var_fs1 - thr) * 1.5198034f * 12740.0f;
            func_80213FE4((f32 *) &v2, (f32 *) &v1);
            if (((v2.x * v3.x) + (v2.y * v3.y)) < 0.0f) {
                var_fs0 = -var_fs0;
            }
            *(u16 *)(arg0 + 0x16) = 2;
            *(f32 *)(arg0 + 0x1C) = (var_fs0 * 0.15f) + (*(f32 *)(arg0 + 0x1C) * 0.85f);
        } else {
            temp_fa0_2 = (*(f32 *)(arg0 + 0x20) * 0.05f) + (*(f32 *)(arg0 + 0x1C) * 0.95f);
            *(f32 *)(arg0 + 0x1C) = temp_fa0_2;
            if (func_801C8180(temp_fa0_2, *(f32 *)(arg0 + 0x20), 182.0f) != 0) {
                *(f32 *)(arg0 + 0x20) = func_801C813C();
            }
        }
    }
    if (*(s8 *)(arg0 + 0x14) != 0) {
        *(s8 *)(arg0 + 0x15) = (s8) ((u32) (gSineIndex & 3) < 2U);
    } else {
        *(s8 *)(arg0 + 0x15) = 0;
    }
}
