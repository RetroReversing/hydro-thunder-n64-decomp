/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_801E242C(void);
void func_801E2554(void);
void func_801E2C4C(void);
void func_802074F8(void);
void func_80207710(void);
s32 func_8022CD40(s32);
s32 allocSoundVoice(s32, s32, s32);
s32 func_801BED64(s32 *);
M2C_UNK func_801BEF00();
M2C_UNK stopAllChannelVoices();
M2C_UNK updateAllSlotStates();
M2C_UNK commitSlotStateFrame();
M2C_UNK copySlotSnapshots(M2C_UNK *);
M2C_UNK func_801E1618();
M2C_UNK func_801E2DD0(M2C_UNK);
M2C_UNK func_801FE138(M2C_UNK, M2C_UNK);
s32 initSubsystemFromTable(M2C_UNK *);
M2C_UNK resetSubsystemsForSession(M2C_UNK);
M2C_UNK func_80204794();
M2C_UNK func_80207510(M2C_UNK);
M2C_UNK func_8020B978(M2C_UNK);
M2C_UNK func_8020C2E4(M2C_UNK);
M2C_UNK pollPakReadData();
M2C_UNK func_80213BE0();
extern s32 D_80258310;
extern s32 D_80258378;
extern s32 D_8025837C;
extern u32 gMenuResult;
extern u16 D_8025F554;
extern f64 D_8026DC68;
extern f64 D_8026DC70;
extern M2C_UNK (*D_8027B2E0)(s32);
extern M2C_UNK (*D_8027B2E4)(s32);
extern s32 D_8027B2E8;
extern s32 D_8027B2EC;
extern f32 D_8027B2F0[];
extern f32 D_8027B2F4;
extern f32 D_8027B2F8;
extern f32 D_8027B2FC;
extern f32 D_8027B300;
extern f32 D_8027B304;
extern s32 D_8027B308;
extern s32 D_8027B30C;
extern M2C_UNK D_802A6000;
extern s32 D_802A84B8;
extern s32 D_802A8D74;
extern s32 gCycleDisabled;
extern s32 D_802A8E8C;
extern u32 D_802A8F04;
extern M2C_UNK (*D_802AB124)(s32);
extern s32 D_802B0834;
extern M2C_UNK D_802B2758;
extern s32 D_802B2A10;
extern s32 D_802B2E68;
extern M2C_UNK D_802B43B0;
extern s32 D_802B4480;
extern M2C_UNK D_802B4690;
extern s32 D_802B4890;
extern M2C_UNK D_802B4B98;
extern s32 D_802B4C60;
extern f32 gHullScale;
extern M2C_UNK (*D_802BA780)(s32);
extern M2C_UNK sSlotRecords;
extern M2C_UNK D_802CB0A4;
extern s32 D_802CBBEC;

s32 func_801E2584(void) {
    s32 sp10;
    f64 temp_fv1;
    s32 temp_v0;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    u16 *var_a0;
    u32 var_v1;

    var_s2 = 0;
    func_801E242C();
    func_80207710();
    func_801E1618();
    if (initSubsystemFromTable("ht.r2") != 0) {
        sp10 = 0;
        if (func_801BED64(&sp10) != 0) {
            func_801FE138(0, 1);
            func_80204794();
            func_80207510(0x3F800000);
            D_8027B308 = 1;
            if (D_802B4480 == 0) {
loop_4:
                pollPakReadData();
                if (D_80258310 != 0) {
                    if (gCycleDisabled == 0) {
                        D_802A8F04 = 0;
                        var_v1 = 0;
                        if (gMenuResult != 0) {
                            var_a0 = &D_8025F554;
                            do {
                                if (*var_a0 & 0x1000) {
                                    D_802A8F04 = var_v1;
                                }
                                var_v1 += 1;
                                var_a0 += 1;
                            } while (var_v1 < (u32) gMenuResult);
                        }
                    }
                    if ((&D_8025F554)[D_802A8F04] & 0x1000) {
                        if (gCycleDisabled == 0) {
                            gCycleDisabled = 1;
                            D_802CBBEC = 0;
                            D_802B2A10 = 0;
                            func_80213BE0();
                            D_80258378 = 0;
                            D_8025837C = 0;
                        } else {
                            func_801E2554();
                        }
                    }
                }
                if (gCycleDisabled != 0) {
                    func_8020B978(1);
                    D_802AB124(D_802A8D74);
                    func_8020C2E4(0);
                    copySlotSnapshots((D_802A8F04 * 0x330) + &sSlotRecords);
                    commitSlotStateFrame();
                    updateAllSlotStates();
                    if (((&D_8025F554)[D_802A8F04] & 0x8000) && (D_80258378 <= 0)) {
                        allocSoundVoice(0x168, func_8022CD40(0x7F), 0x40);
                        if (D_802CBBEC != 1) {
                            if (D_802CBBEC >= 2) {
                                if (D_802CBBEC != 2) {

                                } else if (D_802B2A10 != 0) {
                                    D_802B4890 = 0;
                                    D_802A84B8 = 1;
                                    D_80258310 = 0;
                                    func_801E2554();
                                    resetSubsystemsForSession(0);
                                } else {
                                    goto block_32;
                                }
                            } else if (D_802CBBEC != 0) {

                            } else if (D_802B2A10 != 0) {
                                if (D_802B2A10 == 1) {
                                    D_802CBBEC = 1;
                                    D_802B2A10 = 0;
                                } else {
                                    D_802CBBEC = 2;
                                    D_802B2A10 = 0;
                                }
                            } else {
                                goto block_32;
                            }
                        } else {
                            if (D_802B2A10 != 0) {
                                D_802B4890 = 0;
                                D_802A84B8 = 2;
                                D_80258310 = 0;
                            }
block_32:
                            func_801E2554();
                        }
                    } else {
                        temp_fv1 = *(f64 *)(&D_802CB0A4 + (D_802A8F04 * 0x24));
                        if (temp_fv1 <= D_8026DC68) {
                            var_v0 = D_8025837C - 1;
                            if (D_8025837C <= 0) {
                                var_v0_2 = D_802B2A10 - 1;
                                if (D_802B2A10 > 0) {
                                    goto block_45;
                                }
                                goto block_46;
                            }
                            goto block_47;
                        }
                        if (D_8026DC70 <= temp_fv1) {
                            var_v0 = D_8025837C - 1;
                            if (D_8025837C <= 0) {
                                if (D_802CBBEC == 0) {
                                    var_v0_2 = D_802B2A10 + 1;
                                    if (D_802B2A10 < 2) {
                                        goto block_45;
                                    }
                                } else {
                                    var_v0_2 = D_802B2A10 + 1;
                                    if (D_802B2A10 <= 0) {
block_45:
                                        D_802B2A10 = var_v0_2;
                                        allocSoundVoice(0x167, func_8022CD40(0x4B), 0x40);
                                    }
                                }
block_46:
                                D_8025837C = 4;
                                D_80258378 = 4;
                            } else {
block_47:
                                D_8025837C = var_v0;
                            }
                        } else {
                            D_8025837C = 0;
                        }
                        stopAllChannelVoices();
                    }
                    D_80258378 -= 1;
                    goto block_65;
                }
                if (D_8027B30C != 0) {
                    D_8027B30C -= 1;
                }
                D_802AB124 = D_8027B2E4;
                D_802A8D74 = D_8027B2EC;
                D_802BA780 = D_8027B2E0;
                D_802B2E68 = D_8027B2E8;
                func_802074F8();
                copySlotSnapshots(&sSlotRecords);
                commitSlotStateFrame();
                D_802BA780(D_802B2E68);
                updateAllSlotStates();
                func_801BEF00();
                if (D_802B0834 != 0) {
                    D_802B0834 = 0;
                    goto block_65;
                }
                func_8020B978(1);
                D_802AB124(D_802A8D74);
                func_8020C2E4(0);
                if (D_802A8E8C != 0) {
                    var_s2 = 1;
                } else if (D_802B4480 != 0) {
                    var_s2 = 1;
                } else {
                    func_801E2DD0(1);
                    D_8027B308 = 1;
                    D_8027B300 = 0.033333335f;
                    D_8027B304 += 0.033333335f;
                    if (gHullScale >= 0.033333335f) {
                        D_8027B300 = gHullScale;
                    }
                    temp_v0 = D_802B4C60 * 4;
                    *(&D_802B2758 + temp_v0) = D_8027B300;
                    *(&D_802A6000 + temp_v0) = D_8027B2F0[0];
                    *(&D_802B43B0 + temp_v0) = D_8027B2F4;
                    *(&D_802B4B98 + temp_v0) = D_8027B2F8;
                    *(&D_802B4690 + temp_v0) = D_8027B2FC;
                    if (D_802B4C60 == 0x31) {
                        D_802B4C60 = 0;
                    } else {
                        D_802B4C60 += 1;
                    }
block_65:
                    if (D_802B4480 != 0) {

                    } else {
                        goto loop_4;
                    }
                }
                if (D_802B4480 != 0) {
                    goto block_68;
                }
            } else {
block_68:
                var_s2 = 1;
            }
        }
    }
    func_801E2C4C();
    return var_s2;
}
