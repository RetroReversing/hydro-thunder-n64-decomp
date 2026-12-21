#define FIELD(p, T, off) (*(T *)((u8 *)(p) + (off)))
#define BYTEREF(T, base, off) (*(T *)((u8 *)&(base) + (off)))

extern f32 D_80258B90;
extern s32 gMenuResult;
extern f32 D_8026DCE0;
extern s32 D_8026DCE4;
extern f32 D_8027B314;
extern f32 D_8027B318;
extern f32 D_8027B31C;
extern f32 D_8027B320;
extern f32 D_8027B324;
extern f32 D_8027B328;
extern f32 D_8027B32C;
extern f32 gHudOriginX;
extern f32 gHudOriginY;
extern f32 D_8027B340;
extern f32 D_8027B344;
extern s32 D_8027B3C8;
extern f32 D_8027B3CC;
extern s32 D_8027B3D0;
extern s32 D_8027B3D4;
extern s32 D_8027B3D8;
extern f32 gHudPhase;
extern s32 D_8027B3EC;
extern u32 D_8027B3F0;
extern s32 D_8027B3F4;
extern s32 activeMeterSlot;
extern u32 activeEffectSlotCount;
extern f32 D_802B084C;
extern s32 D_802B2820;
extern f32 gHudScaleX;
extern f32 gHudScaleY;
extern u32 gSineIndex;
extern f32 D_802B4890;
extern f32 gHullScale;
extern void *activeEffectSlots;
extern u32 hudState;
extern s32 D_802C4C94;
extern s32 D_802C4CA4;
extern u32 sSlotCount;
extern s32 D_802CB040;
extern f32 *D_802D1C9C;

void func_801C37D8(s32);
void playPrioritySound(u32);
void func_801C3940(u32);
void func_801C5F28(s32);
void func_801E3308(f32, s32);
s32 func_801E4224(s32);
void resetRaceState(void);
void setRaceStatusFlags(s32, s32);
void func_801E8F20(void);
void resetObjectListState(void);
s32 applyHullDamage(void *, void *);
void func_80202E88(void);
void func_80208B78(void);
void func_801BF4D4(s32, s32);
void func_801C2DC0(s32, ...);
void func_801C2FB4(s32);
void func_801E6214(f32, f32, u32, f32 *);
void func_801F5924(s32, s32);
void updateLeanStates(void);
void applyPendingLaunches(void);
void func_801FF2F8(s32);
void updateTriggerMeter(s32, s32, s32);

s32 func_801E4234(f32 arg0, f32 arg1, f32 arg2) {
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv0_10;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 *var_a1;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_fv0;
    s32 temp_a2;
    s32 temp_v0;
    s32 var_s0_4;
    s32 var_s3;
    s32 var_v0;
    s32 var_a0_3;
    u32 temp_v0_2;
    u32 var_a0;
    s32 var_a0_4;
    s32 var_v0_2;
    void **var_s1;
    void **var_s1_2;
    void **var_a0_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    var_fa0 = arg0;
    var_fa1 = arg1;
    var_s3 = 0;
    if (gMenuResult >= 2) {
        var_fa1 = 0.0f;
        var_fa0 = 0.0f;
    }
    if (arg2 != D_8027B314) {
        D_8027B314 = arg2;
        D_8027B324 = D_8027B318 * arg2;
        D_8027B328 = D_8027B31C * arg2;
        D_8027B32C = D_8027B320 * arg2;
    }
    if (gHudOriginX != var_fa0) {
        temp_ft1 = 1.0f / gHudScaleX;
        var_a1 = D_802D1C9C;
        var_a0 = 0;
        gHudOriginX = var_fa0;
        do {
            BYTEREF(f32, D_8027B340, var_a0) = ((f32)(s32)(*var_a1 * gHudScaleX) * temp_ft1) + ((f32)(s32)(var_fa0 * gHudScaleX) * temp_ft1);
            var_a0 += 8;
            var_a1 += 2;
        } while (var_a0 < 0x20U);
    }
    if (gHudOriginY != var_fa1) {
        temp_ft1_2 = 1.0f / gHudScaleY;
        var_a1 = D_802D1C9C;
        var_a0 = 0;
        gHudOriginY = var_fa1;
        do {
            BYTEREF(f32, D_8027B344, var_a0) = ((f32)(s32)(var_a1[1] * gHudScaleY) * (&temp_ft1_2)[0]) + ((f32)(s32)(var_fa1 * gHudScaleY) * temp_ft1_2);
            var_a0 += 8;
            var_a1 += 2;
        } while (var_a0 < 0x20U);
    }
    if (gMenuResult < 2) {
        func_801E6214(var_fa0, var_fa1, var_a0, var_a1);
    }
    var_a0 = 0;
    if (activeEffectSlotCount != 0) {
        var_s1 = &activeEffectSlots;
        do {
            temp_v1 = *var_s1;
            if (FIELD(temp_v1, f32, 0x24) == 0.0f) {
                applyHullDamage(FIELD(temp_v1, u8, 0x18), FIELD(temp_v1, u8, 0x2C));
            }
            var_a0 += 1;
            var_s1 += 1;
        } while (var_a0 < activeEffectSlotCount);
    }
    switch (hudState) {
    case 0:
        var_v0 = 0;
        if (gSineIndex >= 2U) {
            temp_fv0 = D_8027B3CC - 0.04f;
            D_8027B3CC = temp_fv0;
            if (temp_fv0 < 0.0f) {
                D_8027B3CC = 0.0f;
                D_80258B90 = 0.0f;
                D_8027B3D0 = 0;
                gHudPhase = 0.0f;
                resetRaceState();
                return 0;
            }
        }
        return var_v0;
    case 1:
        if (gSineIndex >= 2U) {
            temp_fv0_2 = D_8027B3CC - 0.04f;
            D_8027B3CC = temp_fv0_2;
            if (temp_fv0_2 < 0.0f) {
                resetObjectListState();
                D_8027B3EC = 0;
                D_8027B3F0 = 0;
                D_8027B3CC = 0.0f;
                func_801E3308(0.0f, 1);
                func_801E4224(2);
                func_801C2DC0(0);
                func_801C2FB4(0);
                D_80258B90 = 0.0f;
                gHudPhase = 0.0f;
                D_8027B3D0 = 1;
                setRaceStatusFlags(1, 1);
                if (D_802B2820 != 0) {
                    setRaceStatusFlags(1, 0x20000);
                }
                playPrioritySound(0U);
                func_801C5F28(1);
            }
        }
        setRaceStatusFlags(1, 0x830);
        return 0;
    case 2:
        temp_fv1 = D_80258B90 + gHullScale;
        D_80258B90 = temp_fv1;
        temp_v0 = D_8027B3F0 * 8;
        if ((D_8027B3F0 < 6U) && (BYTEREF(f32, D_8026DCE0, temp_v0) <= temp_fv1)) {
            func_801F5924(BYTEREF(s32, D_8026DCE4, temp_v0), (D_8027B3F0 + 1) == 6);
            temp_v0_2 = D_8027B3F0 + 1;
            D_8027B3F0 = temp_v0_2;
            if (temp_v0_2 == 6) {
                var_a0 = 0;
                if (activeEffectSlotCount != 0) {
                    var_s1_2 = &activeEffectSlots;
                    do {
                        temp_v1_2 = *var_s1_2;
                        if (FIELD(temp_v1_2, s32, 0) & 1) {
                            temp_a2 = FIELD(temp_v1_2, s32, 0x164);
                            if (temp_a2 & 0x400) {
                                FIELD(temp_v1_2, s32, 0x164) = (s32)(temp_a2 & ~0x400);
                                updateTriggerMeter(0, FIELD(temp_v1_2, s32, 0x50), temp_a2);
                            }
                        }
                        var_a0 += 1;
                        var_s1_2 += 1;
                    } while (var_a0 < activeEffectSlotCount);
                }
            }
        }
        if (D_80258B90 >= 3.0f) {
            var_a0 = 0;
            applyPendingLaunches();
            setRaceStatusFlags(0, 4);
            setRaceStatusFlags(1, 8);
            playPrioritySound(3U);
            D_80258B90 = 0.0f;
            D_8027B3D0 = 4;
            func_801E4224(3);
            if (activeEffectSlotCount != 0) {
                var_a0_2 = &activeEffectSlots;
                do {
                    temp_v1_3 = *var_a0_2;
                    var_a0 += 1;
                    FIELD(temp_v1_3, s32, 0x13C) = (s32)(FIELD(temp_v1_3, s32, 0x13C) & ~0x10);
                    var_a0_2 += 1;
                } while (var_a0 < activeEffectSlotCount);
            }
            func_801C2DC0(1, activeEffectSlotCount, -0x11);
            func_801C2FB4(1);
        } else if (D_80258B90 >= 2.1f) {
            if (D_8027B3EC == 0) {
                D_8027B3EC = 1;
                updateLeanStates();
            }
        } else {
            var_s0_4 = 3;
            if (D_80258B90 >= 2.0f) {
                if (D_8027B3D0 != 3) {
                    setRaceStatusFlags(0, 2);
                    setRaceStatusFlags(1, 4);
                    var_a0_3 = 2;
                    goto block_51;
                }
                goto block_52;
            }
            var_s0_4 = 2;
            if (D_80258B90 >= 1.0f) {
                if (D_8027B3D0 != 2) {
                    setRaceStatusFlags(0, 1);
                    setRaceStatusFlags(1, 2);
                    var_a0_3 = 1;
block_51:
                    playPrioritySound(var_a0_3);
                }
block_52:
                D_8027B3D0 = var_s0_4;
            }
        }
        var_fv0 = D_80258B90;
block_97:
        gHudPhase = var_fv0;
    default:
        var_v0 = var_s3;
        return var_v0;
    case 3:
        temp_fv0_3 = D_802B4890 - gHullScale;
        D_802B084C += gHullScale;
        D_802B4890 = temp_fv0_3;
        if (temp_fv0_3 <= 0.0f) {
            D_802B4890 = 0.0f;
        }
        temp_fv0_4 = D_80258B90 + gHullScale;
        D_80258B90 = temp_fv0_4;
        var_v0 = 0;
        if (temp_fv0_4 >= 1.35f) {
            func_801E4224(4);
            D_8027B3D0 = 0;
            setRaceStatusFlags(0, 8);
            return 0;
        }
        return var_v0;
    case 4:
        D_802B084C += gHullScale;
        if (D_8027B3C8 == 0) {
            temp_fv0_5 = D_802B4890 - gHullScale;
            D_802B4890 = temp_fv0_5;
            if (temp_fv0_5 <= 0.0f) {
                D_802B4890 = 0.0f;
            }
            if (D_802B4890 == 0.0f) {
                if (D_8027B3D4 == 0) {
                    D_80258B90 = 0.0f;
                    D_8027B3D4 = 1;
                    func_801FF2F8(1);
                    setRaceStatusFlags(1, 0x40);
                    setRaceStatusFlags(0, 0xF830);
                    func_80208B78();
                    func_80202E88();
                } else {
                    temp_fv0_6 = D_80258B90 + gHullScale;
                    D_80258B90 = temp_fv0_6;
                    if (temp_fv0_6 >= 3.5f) {
                        D_8027B3CC = 0.0f;
                        D_80258B90 = 0.0f;
                        func_801E4224(5);
                    }
                }
            } else if (D_8027B3F4 != 0x21B0) {
                if (sSlotCount >= 2U) {
                    var_a0_4 = D_802CB040;
                } else {
                    var_a0_4 = *(&D_802C4C94 + (activeMeterSlot * 0x330));
                }
                if (D_8027B3F4 != var_a0_4) {
                    D_8027B3F4 = var_a0_4;
                    func_801C3940(var_a0_4);
                }
            } else {
                if (sSlotCount < 2U) {
                    var_v0_2 = *(&D_802C4C94 + (activeMeterSlot * 0x330));
                } else {
                    var_v0_2 = D_802CB040;
                }
                D_8027B3F4 = var_v0_2;
            }
        } else if (D_8027B3D8 == 0) {
            D_80258B90 = 0.0f;
            D_8027B3D8 = 1;
        } else {
            temp_fv0_7 = D_80258B90 + gHullScale;
            D_80258B90 = temp_fv0_7;
            if (temp_fv0_7 >= 2.5f) {
                if (D_8027B3D4 != 0) {
                    temp_fv0_8 = temp_fv0_7 + gHullScale;
                    D_80258B90 = temp_fv0_8;
                    if (temp_fv0_8 >= 2.5f) {
                        D_8027B3CC = 0.0f;
                        D_80258B90 = 0.0f;
                        func_801E4224(5);
                        func_80202E88();
                        if (*(f32 *)(&D_802C4CA4 + (activeMeterSlot * 0x330)) == 0.0f) {
                            setRaceStatusFlags(1, 0x400);
                            func_801C37D8(0);
                        }
                        setRaceStatusFlags(0, 0xF830);
                    }
                } else {
                    D_80258B90 = 0.0f;
                    D_8027B3D4 = 1;
                    func_801FF2F8(1);
                }
            }
        }
        var_fv0 = gHudPhase + gHullScale;
        goto block_97;
    case 5:
        D_802B084C += gHullScale;
        if (D_8027B3C8 == 0) {
            temp_fv0_9 = D_802B4890 - gHullScale;
            D_802B4890 = temp_fv0_9;
            if (temp_fv0_9 <= 0.0f) {
                D_802B4890 = 0.0f;
            }
        }
        temp_fv0_10 = D_8027B3CC + 0.04f;
        D_8027B3CC = temp_fv0_10;
        if (temp_fv0_10 >= 1.0f) {
            D_8027B3CC = 1.0f;
            func_801E4224(6);
            func_801BF4D4(0x1D6, 0x40400000);
            D_80258B90 = 0.0f;
        }
        var_fv0 = gHudPhase + gHullScale;
        goto block_97;
    case 6:
        func_801E3308(1.0f, 1);
        temp_fv1_2 = D_80258B90 + gHullScale;
        D_80258B90 = temp_fv1_2;
        if (temp_fv1_2 >= 0.1f) {
            D_80258B90 = 0.0f;
            var_s3 = 1;
        } else if (temp_fv1_2 >= 0.020000001f) {
            func_801E8F20();
        }
        var_fv0 = gHudPhase + gHullScale;
        goto block_97;
    }
}
