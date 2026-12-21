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

M2C_UNK startSoundEffect(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);
M2C_UNK stopSoundEffect(M2C_UNK);
s32 func_801C02DC(M2C_UNK);
M2C_UNK func_801D33E4(void *, void *);
M2C_UNK func_801D35EC(void *, void *);
s32 func_80208EE8(s32, M2C_UNK, s32);
M2C_UNK func_80213C70(f32 *, s32, s32);
M2C_UNK vec2Sub(f32 *, s32, s32);
M2C_UNK func_80213FE4(f32 *, f32 *);
M2C_UNK vec2Normalize(f32 *);
s32 lerpAngle16(u16, s32, M2C_UNK);
u8 func_80232AFC(M2C_UNK, M2C_UNK);
extern u32 activeEffectSlotCount;
extern s32 gSineIndex;
extern void *activeEffectSlots;
extern u32 hudState;

void func_801D29A8(void *arg0) {
    f32 sp18[2];
    f32 sp20[2];
    f32 sp28[2];
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_fs1;
    f32 var_fv0;
    f32 var_fv1;
    s16 temp_v1;
    s32 temp_a0_3;
    s32 var_v1;
    u16 temp_v0_4;
    u16 temp_v0_7;
    u32 temp_v0;
    u32 var_s2;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v1_2;
    void **var_s0;
    void *temp_s1;
    void *temp_s4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1_3;

    temp_s4 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    temp_s1 = M2C_FIELD(temp_s4, M2C_UNK **, 0x5C);
    if ((u16) M2C_FIELD(temp_s4, u16 *, 0x5A) >= 2U) {
        temp_v1 = M2C_FIELD(temp_s4, s16 *, 0x58);
        if (temp_v1 != 1) { if (temp_v1 < 2) { if (temp_v1 == 0) {
            func_801D33E4(temp_s1, temp_s4);
            func_801D35EC(temp_s1, temp_s4);
            temp_fv1 = (M2C_FIELD(temp_s4, f32 *, 0x38) + 1.0f) * 0.5f * 20.0f;
            var_v1 = (u32) temp_fv1;
            M2C_FIELD(temp_s1, u8 *, 0x9C) = (u8) var_v1;
            temp_a0 = M2C_FIELD(M2C_FIELD(temp_s1, M2C_UNK **, 0x74), u8 *, 1) - 1;
            if ((u32) (temp_a0 & 0xFF) < (u32) (var_v1 & 0xFF)) {
                M2C_FIELD(temp_s1, u8 *, 0x9C) = temp_a0;
            }
            temp_a0_2 = M2C_FIELD(temp_s1, u8 *, 0x9D);
            M2C_FIELD(temp_s1, s32 *, 0x38) = (s32) (lerpAngle16(M2C_FIELD(temp_s1, u16 *, 0x3A), ((0xA - M2C_FIELD(temp_s1, u8 *, 0x9C)) * 0x222) & 0xFFFE, 0x3F000000) & 0xFFFF);
            temp_v0 = temp_a0_2 & 0xFF;
            if (temp_v0 == 0) {
                temp_v0_2 = M2C_FIELD(temp_s1, u8 *, 0x9E) + 1;
                M2C_FIELD(temp_s1, u8 *, 0x9E) = temp_v0_2;
                if ((u32) (temp_v0_2 & 0xFF) >= (u8) M2C_FIELD(temp_s1, u8 *, 0x9F)) {
                    M2C_FIELD(temp_s1, u8 *, 0x9E) = 0U;
                    M2C_FIELD(temp_s1, u8 *, 0x9D) = (u8) (M2C_FIELD(temp_s1, u8 *, 0x9D) + 1);
                }
                if (((u32) hudState < 3U) || (M2C_FIELD(temp_s4, f32 *, 0x3C) < 0.1f)) {
                    M2C_FIELD(temp_s1, u8 *, 0x9E) = 0U;
                    M2C_FIELD(temp_s1, u8 *, 0x9D) = (u8) (M2C_FIELD(temp_s1, u8 *, 0x9D) + 1);
                }
            } else if (temp_v0 < 0xAU) {
                M2C_FIELD(temp_s1, u8 *, 0x9D) = (u8) (temp_a0_2 + 1);
            } else {
                temp_v1_2 = M2C_FIELD(temp_s1, u8 *, 0x9E);
                if (temp_v1_2 < 0xFU) {
                    M2C_FIELD(temp_s1, u8 *, 0x9E) = (u8) (temp_v1_2 + 1);
                } else if ((u32) hudState >= 3U) {
                    temp_v0_3 = temp_a0_2 + 1;
                    if (M2C_FIELD(temp_s4, f32 *, 0x3C) > 0.1f) {
                        M2C_FIELD(temp_s1, u8 *, 0x9D) = temp_v0_3;
                        if ((u32) (temp_v0_3 & 0xFF) >= 0x15U) {
                            M2C_FIELD(temp_s1, u8 *, 0x9D) = 0U;
                            M2C_FIELD(temp_s1, u8 *, 0x9E) = 0U;
                            M2C_FIELD(temp_s1, u8 *, 0x9F) = func_80232AFC(0x9B, 0xFF);
                        }
                    }
                }
            }
            temp_v0_4 = M2C_FIELD(temp_s1, u16 *, 0x56) + 1;
            M2C_FIELD(temp_s1, u16 *, 0x56) = temp_v0_4;
            if ((u32) (temp_v0_4 & 0xFFFF) >= (u16) *M2C_FIELD(temp_s1, u16 **, 0x60)) {
                M2C_FIELD(temp_s1, u16 *, 0x56) = 0U;
            }
            if ((u32) hudState >= 4U) {
                temp_a0_3 = M2C_FIELD(temp_s1, s32 *, 0x5C);
                if (temp_a0_3 != 0) {
                    if ((func_80208EE8(temp_a0_3 + 0x1C, 0x432F0000, M2C_FIELD(temp_s1, s32 *, 0x58)) == 0) || (temp_v0_5 = M2C_FIELD(temp_s4, M2C_UNK **, 8), func_80213C70(sp18, M2C_FIELD(temp_v0_5, s32 *, 0), M2C_FIELD(temp_v0_5, s32 *, 8)), vec2Normalize(sp18), vec2Sub(sp20, M2C_FIELD(temp_s1, s32 *, 0x5C) + 0x1C, M2C_FIELD(temp_s1, s32 *, 0x58) + 0x1C), vec2Normalize(sp20), var_fs1 = (sp18[0] * sp20[0]) + (sp18[1] * sp20[1]), (var_fs1 <= 0.34202015f))) {
                        M2C_FIELD(temp_s1, s32 *, 0x5C) = 0;
                    }
                    if (M2C_FIELD(temp_s1, s32 *, 0x5C) != 0) {
                        var_fs0 = (var_fs1 - 0.34202015f) * 1.5198034f * 12740.0f;
                        func_80213FE4(sp28, sp18);
                        if (((sp28[0] * sp20[0]) + (sp28[1] * sp20[1])) < 0.0f) {
                            var_fs0 = -var_fs0;
                        }
                        var_fv0 = var_fs0 * 0.15f;
                        var_fv1 = M2C_FIELD(temp_s1, f32 *, 0x50) * 0.85f;
                    } else {
                        stopSoundEffect(0x1F9);
                        goto block_52;
                    }
                } else if ((gSineIndex & 0x1F) == 0x1F) {
                    M2C_FIELD(temp_s1, s32 *, 0x5C) = 0;
                    temp_v0_6 = M2C_FIELD(temp_s4, M2C_UNK **, 8);
                    func_80213C70(sp18, M2C_FIELD(temp_v0_6, s32 *, 0), M2C_FIELD(temp_v0_6, s32 *, 8));
                    vec2Normalize(sp18);
                    var_s2 = 0;
                    if (activeEffectSlotCount != 0) {
                        var_s0 = &activeEffectSlots;
loop_40:
                        temp_v1_3 = *var_s0;
                        if (!(M2C_FIELD(temp_v1_3, s32 *, 0) & 2) && (func_80208EE8(M2C_FIELD(temp_v1_3, s32 *, 0x50) + 0x84, 0x432F0000, M2C_FIELD(temp_s1, s32 *, 0x58)) != 0) && (vec2Sub(sp20, M2C_FIELD(*var_s0, s32 *, 0x50) + 0x84, M2C_FIELD(temp_s1, s32 *, 0x58) + 0x1C), vec2Normalize(sp20), var_fs1 = (sp18[0] * sp20[0]) + (sp18[1] * sp20[1]), (var_fs1 > 0.34202015f))) {
                            if ((M2C_FIELD(temp_s4, s16 *, 0x58) == 0) && (func_801C02DC(0x1F9) == 0)) {
                                startSoundEffect(0x1F9, 0xFF, 0, 0x13, 0x66);
                            }
                            M2C_FIELD(temp_s1, s32 *, 0x5C) = (s32) (M2C_FIELD(*var_s0, s32 *, 0x50) + 0x68);
                        } else {
                            var_s2 += 1;
                            var_s0 += 4;
                            if (var_s2 < (u32) activeEffectSlotCount) {
                                goto loop_40;
                            }
                        }
                    }
                    if (M2C_FIELD(temp_s1, s32 *, 0x5C) != 0) {
                        var_fs0_2 = (var_fs1 - 0.34202015f) * 1.5198034f * 12740.0f;
                        func_80213FE4(sp28, sp18);
                        if (((sp28[0] * sp20[0]) + (sp28[1] * sp20[1])) < 0.0f) {
                            var_fs0_2 = -var_fs0_2;
                        }
                        var_fv0 = var_fs0_2 * 0.15f;
                        var_fv1 = M2C_FIELD(temp_s1, f32 *, 0x50) * 0.85f;
                    } else {
                        goto block_52;
                    }
                } else {
block_52:
                    var_fv0 = M2C_FIELD(temp_s1, f32 *, 0x50) * 0.9f;
                    var_fv1 = 0.0f;
                }
                M2C_FIELD(temp_s1, f32 *, 0x50) = (f32) (var_fv0 + var_fv1);
                if ((M2C_FIELD(temp_s1, s32 *, 0x5C) == 0) || (temp_v0_7 = M2C_FIELD(temp_s1, u16 *, 0x54) + 1, M2C_FIELD(temp_s1, u16 *, 0x54) = temp_v0_7, (((u32) (temp_v0_7 & 0xFFFF) < (u16) *M2C_FIELD(temp_s1, u16 **, 0x3C)) == 0))) {
                    M2C_FIELD(temp_s1, u16 *, 0x54) = 0U;
                }
            }
        }}}
    }
}
