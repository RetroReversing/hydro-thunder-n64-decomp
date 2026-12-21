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

f32 sampleSurfaceHeight(s32, f32, s32);                   /* extern */
s32 func_8021BFE4(void *);                          /* extern */
M2C_UNK func_8021CC44(void *, f32 *);               /* extern */
M2C_UNK func_8021D034();                            /* extern */
M2C_UNK removeNodeSwapLast(s32 *);                       /* extern */
M2C_UNK func_8021D8A8(void *, void *, void *, u32, f32, f32); /* extern */
s32 findCellAtPoint(f32, f32, s32, f32, s32);         /* extern */
M2C_UNK func_8021F4E8(f32 *, s32, s32, s32);        /* extern */
extern u8 D_80270814[];
extern M2C_UNK D_80270824;
extern M2C_UNK D_8027082C;
extern M2C_UNK D_80285C90;
extern s32 *gNodeList;
extern u32 gNodeCount;
extern void *D_80288304;
extern s32 gSineIndex;
extern void *sEffectTrackCell;

void func_8021C034(void) {
    s32 sp2C;
    s32 sp30;
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    u32 sp3C;
    s32 sp44;
    s32 sp6C;
    f32 *var_s5;
    f32 *var_v0_2;
    f32 *var_v0_3;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    s32 *var_a0;
    s32 *var_s0;
    s32 *var_s1;
    s32 *var_s2;
    s32 temp_a0;
    s32 temp_a2_2;
    s32 temp_s7;
    s32 temp_s7_2;
    s32 temp_t0_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0_2;
    s32 var_t0;
    s32 var_v0;
    u32 temp_a1;
    u32 temp_t0;
    u32 temp_t0_3;
    u32 var_s3;
    u32 var_s3_2;
    u32 var_v1;
    u8 temp_a2;
    u8 temp_v0_2;
    u8 var_t0_2;
    void *temp_a1_2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s2;
    void *temp_s6;
    void *temp_v1_2;
    void *temp_v1_3;
    void *var_s1_2;
    void *var_s4;
    void *var_s4_2;

    var_s2 = gNodeList;
    sp3C = 0;
    if (gNodeCount != 0) {
        var_s0 = var_s2 + 0x30;
        do {
            temp_t0_2 = *var_s2;
            sp44 = temp_t0_2;
            temp_v1 = temp_t0_2 * 4;
            temp_fa0 = *(s32 *)(temp_v1 + &D_8027082C);
            temp_fa1 = M2C_FIELD(var_s0, f32 *, -0x20) + M2C_FIELD(var_s0, f32 *, -8);
            M2C_FIELD(var_s0, s32 *, 0x24) = (s32) (M2C_FIELD(var_s0, s32 *, 0x24) + 1);
            M2C_FIELD(var_s0, f32 *, -0x28) = (f32) (M2C_FIELD(var_s0, f32 *, -0x28) + M2C_FIELD(var_s0, f32 *, -0x10));
            M2C_FIELD(var_s0, f32 *, -0x24) = (f32) (M2C_FIELD(var_s0, f32 *, -0x24) + M2C_FIELD(var_s0, f32 *, -0xC));
            M2C_FIELD(var_s0, f32 *, -0x18) = (f32) (M2C_FIELD(var_s0, f32 *, -0x18) + M2C_BITWISE(f32, M2C_FIELD(var_s0, s32 *, 0)));
            M2C_FIELD(var_s0, f32 *, -0x20) = temp_fa1;
            M2C_FIELD(var_s0, f32 *, -0x1C) = (f32) (M2C_FIELD(var_s0, f32 *, -0x1C) + M2C_FIELD(var_s0, f32 *, -4));
            M2C_FIELD(var_s0, f32 *, -0x10) = (f32) (M2C_FIELD(var_s0, f32 *, -0x10) * temp_fa0);
            M2C_FIELD(var_s0, f32 *, -0xC) = (f32) (M2C_FIELD(var_s0, f32 *, -0xC) * temp_fa0);
            M2C_FIELD(var_s0, f32 *, -8) = (f32) (M2C_FIELD(var_s0, f32 *, -8) * temp_fa0);
            M2C_FIELD(var_s0, f32 *, -0x14) = (f32) (M2C_FIELD(var_s0, f32 *, -0x14) + M2C_FIELD(var_s0, f32 *, 4));
            M2C_FIELD(var_s0, f32 *, -4) = (f32) (M2C_FIELD(var_s0, f32 *, -4) * temp_fa0);
            M2C_FIELD(var_s0, s32 *, 0) = M2C_BITWISE(s32, (M2C_BITWISE(f32, M2C_FIELD(var_s0, s32 *, 0)) * temp_fa0));
            M2C_FIELD(var_s0, f32 *, 4) = (f32) (M2C_FIELD(var_s0, f32 *, 4) * temp_fa0);
            temp_fv0 = *(&D_80270824 + temp_v1);
            M2C_FIELD(var_s0, f32 *, -0xC) = (f32) (M2C_FIELD(var_s0, f32 *, -0xC) + temp_fv0);
            M2C_FIELD(var_s0, s32 *, 0) = M2C_BITWISE(s32, (M2C_BITWISE(f32, M2C_FIELD(var_s0, s32 *, 0)) + temp_fv0));
            M2C_FIELD(var_s0, f32 *, 8) = (f32) (M2C_FIELD(var_s0, f32 *, 8) + M2C_FIELD(var_s0, f32 *, 0xC));
            if (M2C_FIELD(var_s0, f32 *, -0x18) < M2C_FIELD(var_s0, f32 *, -0x24)) {
                var_s1 = var_s2 + 8;
            } else {
                var_s1 = var_s2 + 0x14;
            }
            temp_v0 = findCellAtPoint(temp_fa0, temp_fa1, M2C_FIELD(var_s0, s32 *, 0x10), M2C_BITWISE(f32, M2C_FIELD(var_s1, s32 *, 0)), M2C_FIELD(var_s1, s32 *, 8));
            M2C_FIELD(var_s0, s32 *, 0x10) = temp_v0;
            if (temp_v0 >= 0) {
                M2C_FIELD(var_s0, s32 *, 0x10) = 0;
            }
            temp_a0 = M2C_FIELD(var_s0, s32 *, 0x10);
            if ((temp_a0 == 0) || ((M2C_FIELD(var_s1, f32 *, 4) < sampleSurfaceHeight(temp_a0, M2C_BITWISE(f32, M2C_FIELD(var_s1, s32 *, 0)), M2C_FIELD(var_s1, s32 *, 8))) && (M2C_FIELD(var_s0, f32 *, -0xC) < 0.0f) && (M2C_BITWISE(f32, M2C_FIELD(var_s0, s32 *, 0)) < 0.0f))) {
                removeNodeSwapLast(var_s2);
                sp3C -= 1;
            }
            var_s0 += 0x58;
            var_s2 += 0x58;
            temp_t0 = sp3C + 1;
            sp3C = temp_t0;
        } while (temp_t0 < (u32) gNodeCount);
    }
    func_8021D034();
    sp3C = 0;
    sp6C = 0;
    do {
        temp_s0 = sp6C + &D_80285C90;
        var_t0 = sp6C + 0x48;
        if (M2C_FIELD(temp_s0, s8 *, 0x10) != 0) {
            var_t0_2 = 2;
            if (func_8021BFE4(M2C_FIELD(temp_s0, M2C_UNK **, 8)) < 0xA) {
                if (!(*M2C_FIELD(temp_s0, s32 **, 4) & 1) && (temp_s6 = M2C_FIELD(temp_s0, M2C_UNK **, 8), ((M2C_FIELD(temp_s6, s32 *, 0) & 0x40003) == 0)) && (temp_s7 = M2C_FIELD(temp_s6, s32 *, 0x7C), temp_s7_2 = temp_s7 & -(temp_s7 < 0), (temp_s7_2 != 0))) {
                    temp_s1 = temp_s6 + 0x24;
                    if (!(M2C_FIELD(temp_s6, f32 *, 0x8C) < (M2C_FIELD(temp_s6, f32 *, 0x28) - sampleSurfaceHeight(temp_s7_2, M2C_FIELD(temp_s6, f32 *, 0x24), M2C_FIELD(temp_s6, s32 *, 0x2C))))) {
                        if (sEffectTrackCell != NULL) {
                            temp_a1 = M2C_FIELD(sEffectTrackCell, u32 *, 0x68);
                            var_a0 = M2C_FIELD(sEffectTrackCell, s32 **, 0x64);
                            var_v1 = 0;
                            if (temp_a1 != 0) {
loop_22:
                                var_v0 = var_v1 < temp_a1;
                                if (temp_s7_2 != *var_a0) {
                                    var_v1 += 1;
                                    var_a0 += 4;
                                    if (var_v1 >= temp_a1) {
                                        var_v0 = var_v1 < temp_a1;
                                    } else {
                                        goto loop_22;
                                    }
                                }
                                if (var_v0 == 0) {
                                    goto block_26;
                                }
                                goto block_28;
                            }
                            goto block_26;
                        }
block_28:
                        temp_a2 = M2C_FIELD(temp_s0, u8 *, 0x12);
                        var_s3 = 0;
                        temp_a2_2 = temp_a2 & -(temp_a2 != 2);
                        var_s4 = temp_s0 + ((temp_a2_2 * 8) + 0x38);
                        sp44 = M2C_FIELD(temp_s0, s32 *, 0);
                        temp_s2 = temp_s1 + 0xC;
                        if (M2C_FIELD(temp_s0, u8 *, 0x11) != 0) {
                            var_a0_2 = 0x20;
                            do {
                                temp_v1_2 = temp_s0 + var_a0_2;
                                if (sp44 == 0) {
                                    sp18 = M2C_FIELD(temp_v1_2, f32 *, 0);
                                    var_v0_2 = M2C_FIELD(temp_s0, f32 **, 0x18);
                                } else {
                                    sp18 = M2C_FIELD(temp_v1_2, f32 *, 0);
                                    var_v0_2 = M2C_FIELD(temp_s0, f32 **, 0x1C);
                                }
                                temp_fv0_2 = M2C_FIELD(temp_v1_2, f32 *, 4) + *var_v0_2;
                                sp1C = temp_fv0_2;
                                temp_fv0_3 = M2C_FIELD(temp_v1_2, f32 *, 8);
                                sp20 = temp_fv0_3;
                                M2C_FIELD(var_s4, f32 *, 0) = (f32) ((M2C_FIELD(temp_s1, f32 *, 0xC) * sp18) + (M2C_FIELD(temp_s2, f32 *, 0xC) * temp_fv0_2) + (M2C_FIELD(temp_s2, f32 *, 0x18) * temp_fv0_3) + M2C_FIELD(temp_s6, f32 *, 0x24));
                                var_a0_2 += 0x18;
                                M2C_FIELD(var_s4, f32 *, 4) = (f32) ((M2C_FIELD(temp_s2, f32 *, 8) * sp18) + (M2C_FIELD(temp_s2, f32 *, 0x14) * temp_fv0_2) + (M2C_FIELD(temp_s2, f32 *, 0x20) * temp_fv0_3) + M2C_FIELD(temp_s1, f32 *, 8));
                                var_s3 += 1;
                                var_s4 += 8;
                            } while (var_s3 < (u8) M2C_FIELD(temp_s0, u8 *, 0x11));
                        }
                        if (M2C_FIELD(temp_s0, u8 *, 0x12) == 2) {
                            var_t0_2 = 1;
                            goto block_55;
                        }
                        temp_v0_2 = M2C_FIELD(temp_s0, u8 *, 0x13) - 1;
                        M2C_FIELD(temp_s0, u8 *, 0x13) = temp_v0_2;
                        if (!(temp_v0_2 & 0xFF)) {
                            temp_a1_2 = M2C_FIELD(temp_s0, M2C_UNK **, 0xC);
                            M2C_FIELD(temp_s0, u8 *, 0x13) = (u8) *(D_80270814 + (sp44 * 4));
                            var_s4_2 = temp_s0 + ((temp_a2_2 * 8) + 0x38);
                            if ((M2C_FIELD(temp_a1_2, s32 *, 8) != gSineIndex) && ((M2C_FIELD(temp_a1_2, s32 *, 8) = (s32) gSineIndex, M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xC), s32 *, 4) = 0, func_8021F4E8(&sp28, temp_s7_2, M2C_FIELD(temp_s6, s32 *, 0x84), M2C_FIELD(temp_s6, s32 *, 0x88)), (sp28 != 0.0f)) || (sp2C != 1.0f) || (sp30 != 0.0f))) {
                                M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xC), s32 *, 4) = 1;
                                func_8021CC44(M2C_FIELD(temp_s0, M2C_UNK **, 0xC) + 0xC, &sp28);
                            }
                            temp_v1_3 = M2C_FIELD(temp_s0, M2C_UNK **, 0xC);
                            if (M2C_FIELD(temp_v1_3, s32 *, 4) == 0) {
                                D_80288304 = NULL;
                            } else {
                                D_80288304 = temp_v1_3 + 0xC;
                            }
                            var_s5 = temp_s0 + 0x20;
                            var_s3_2 = 0;
                            if (M2C_FIELD(temp_s0, u8 *, 0x11) != 0) {
                                var_s1_2 = temp_s0 + 0x28;
                                do {
                                    if (sp44 == 0) {
                                        var_v0_3 = M2C_FIELD(temp_s0, f32 **, 0x18);
                                    } else {
                                        var_v0_3 = M2C_FIELD(temp_s0, f32 **, 0x1C);
                                    }
                                    temp_fs0 = (M2C_FIELD(temp_s2, f32 *, 4) * *var_s5) + (M2C_FIELD(temp_s2, f32 *, 0x10) * (M2C_FIELD(var_s1_2, f32 *, -4) + *var_v0_3)) + (M2C_FIELD(temp_s2, f32 *, 0x1C) * M2C_FIELD(var_s1_2, f32 *, 0)) + M2C_FIELD(temp_s1, f32 *, 4);
                                    temp_fv0_4 = sampleSurfaceHeight(temp_s7_2, M2C_FIELD(var_s4_2, f32 *, 0), M2C_FIELD(var_s4_2, s32 *, 4));
                                    if (temp_fs0 < temp_fv0_4) {
                                        func_8021D8A8(temp_s0, temp_s6, var_s4_2, var_s3_2, temp_fs0, temp_fv0_4);
                                    }
                                    var_s3_2 += 1;
                                    var_s1_2 += 0x18;
                                    var_s5 += 0x18;
                                    var_s4_2 += 8;
                                } while (var_s3_2 < (u8) M2C_FIELD(temp_s0, u8 *, 0x11));
                            }
                        }
                        M2C_FIELD(temp_s0, u8 *, 0x12) = (u8) (1 - M2C_FIELD(temp_s0, u8 *, 0x12));
                    } else {
block_26:
                        goto block_27;
                    }
                } else {
block_27:
                    M2C_FIELD(temp_s0, u8 *, 0x12) = 2U;
                }
            } else {
block_55:
                M2C_FIELD(temp_s0, u8 *, 0x12) = var_t0_2;
            }
            var_t0 = sp6C + 0x48;
        }
        sp6C = var_t0;
        temp_t0_3 = sp3C + 1;
        sp3C = temp_t0_3;
    } while (temp_t0_3 < 0x50U);
}
