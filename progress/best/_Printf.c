/* Partial candidate from function #356482286190 in project #83; rechecked locally. */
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

s32 strchr(M2C_UNK *, s8);                   /* extern */
M2C_UNK _Putfld(M2C_UNK *, s32 *, s8, s8 *);  /* extern */
extern M2C_UNK D_80273768;

#define sp10 (*(s32 *)(sp + 0x10))
#define sp18 ((s32 *)(sp + 0x18))
#define sp1C (*(s32 *)(sp + 0x1C))
#define sp20 (*(s32 *)(sp + 0x20))
#define sp24 (*(s32 *)(sp + 0x24))
#define sp28 (*(s32 *)(sp + 0x28))
#define sp2C (*(s32 *)(sp + 0x2C))
#define sp30 (*(s32 *)(sp + 0x30))
#define sp34 (*(s32 *)(sp + 0x34))
#define sp38 (*(s32 *)(sp + 0x38))
#define sp3C (*(s32 *)(sp + 0x3C))
#define sp40 (*(s32 *)(sp + 0x40))
#define sp44 (*(s8 *)(sp + 0x44))
#define sp48 (*(s8 *)(sp + 0x48))
s32 _Printf(s32 (*arg0)(s32, s8 *, s32), s32 arg1, s8 *arg2, s32 arg3) {
    u8 sp[176];
    M2C_UNK *temp_s5;
    s32 temp_a1_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1_3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s3;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s8 *var_a1;
    s8 *var_s2;
    s8 *var_s2_2;
    s8 temp_a1;
    s8 temp_v1;
    s8 temp_v1_2;
    s8 var_v0;
    s8 var_v0_2;
    u8 var_s1;

    var_s3 = arg1;
    var_a1 = arg2;
    temp_s5 = " +-#0";
    sp3C = 0;
loop_1:
    var_v0 = *var_a1;
    var_s1 = (u8) *var_a1;
    var_s2 = var_a1;
loop_3:
    if ((var_v0 != 0) & (var_v0 != 0x25)) {
        var_s2 += 1;
        var_v0 = *var_s2;
        var_s1 = (u8) *var_s2;
        goto loop_3;
    }
    temp_s0 = var_s2 - var_a1;
    if (temp_s0 > 0) {
        var_s3 = arg0(var_s3, var_a1, temp_s0);
        if (var_s3 != 0) {
            sp3C += temp_s0;
            goto block_9;
        }
    } else {
block_9:
        var_s2_2 = var_s2 + 1;
        if (var_s1 != 0) {
            sp40 = 0;
loop_11:
            temp_v0 = strchr(temp_s5, *var_s2_2);
            if (temp_v0 != 0) {
                var_s2_2 += 1;
                sp40 |= *(s32 *)((((s32)temp_v0 - (s32)temp_s5) * 4) + &D_80273768);
                goto loop_11;
            }
            temp_v1 = *var_s2_2;
            if (temp_v1 == 0x2A) {
                temp_v0_2 = (arg3 + 3) & ~3;
                arg3 = temp_v0_2 + 4;
                temp_v0_3 = *(s32 *)temp_v0_2;
                sp38 = temp_v0_3;
                if (temp_v0_3 < 0) {
                    sp38 = -temp_v0_3;
                    sp40 |= 4;
                }
                var_s2_2 += 1;
            } else {
                sp38 = 0;
                if ((u32) ((temp_v1 - 0x30) & 0xFF) < 0xAU) {
                    do {
                        if (sp38 < 0x3E7) {
                            sp38 = ((sp38 * 0xA) + *var_s2_2) - 0x30;
                        }
                        var_s2_2 += 1;
                    } while ((u32) (*var_s2_2 - 0x30) < 0xAU);
                }
            }
            if (*var_s2_2 != 0x2E) {
                sp34 = -1;
            } else {
                var_s2_2 += 1;
                temp_v1_2 = *var_s2_2;
                if (temp_v1_2 == 0x2A) {
                    temp_v1_3 = (arg3 + 3) & ~3;
                    arg3 = temp_v1_3 + 4;
                    var_s2_2 += 1;
                    sp34 = *(s32 *)temp_v1_3;
                } else {
                    sp34 = 0;
                    if ((u32) ((temp_v1_2 - 0x30) & 0xFF) < 0xAU) {
                        do {
                            if (sp34 < 0x3E7) {
                                sp34 = ((sp34 * 0xA) + *var_s2_2) - 0x30;
                            }
                            var_s2_2 += 1;
                        } while ((u32) (*var_s2_2 - 0x30) < 0xAU);
                    }
                }
            }
            temp_a1 = *var_s2_2;
            var_v0_2 = temp_a1;
            if (strchr("hlL", temp_a1) != 0) {
                var_s2_2 += 1;
            } else {
                var_v0_2 = 0;
            }
            sp44 = var_v0_2;
            if ((var_v0_2 == 0x6C) && (*var_s2_2 == var_v0_2)) {
                sp44 = 0x4C;
                var_s2_2 += 1;
            }
            _Putfld(&sp10, &arg3, *var_s2_2, &sp48);
            temp_a1_2 = sp38 - (sp1C + sp20 + sp24 + sp28 + sp2C + sp30);
            sp38 = temp_a1_2;
            if (!(sp40 & 4) && (temp_a1_2 > 0)) {
                var_s1_2 = temp_a1_2;
                var_v0_3 = (u32) var_s1_2 < 0x21U;
loop_38:
                var_s0 = 0x20;
                if (var_v0_3 != 0) {
                    var_s0 = var_s1_2;
                }
                if (var_s0 <= 0) {
                    var_s1_2 -= var_s0;
                    goto block_45;
                }
                var_s3 = arg0(var_s3, "                                ", var_s0);
                var_s1_2 -= var_s0;
                if (var_s3 != 0) {
                    sp3C += var_s0;
block_45:
                    var_v0_3 = (u32) var_s1_2 < 0x21U;
                    if (var_s1_2 <= 0) {
                        goto block_46;
                    }
                    goto loop_38;
                }
            } else {
block_46:
                if (sp1C > 0) {
                    var_s3 = arg0(var_s3, &sp48, sp1C);
                    if (var_s3 != 0) {
                        sp3C += sp1C;
                        goto block_49;
                    }
                } else {
block_49:
                    if (sp20 > 0) {
                        var_s1_3 = sp20;
                        var_v0_4 = (u32) var_s1_3 < 0x21U;
loop_51:
                        var_s0_2 = 0x20;
                        if (var_v0_4 != 0) {
                            var_s0_2 = var_s1_3;
                        }
                        if (var_s0_2 <= 0) {
                            var_s1_3 -= var_s0_2;
                            goto block_58;
                        }
                        var_s3 = arg0(var_s3, "00000000000000000000000000000000", var_s0_2);
                        var_s1_3 -= var_s0_2;
                        if (var_s3 != 0) {
                            sp3C += var_s0_2;
block_58:
                            var_v0_4 = (u32) var_s1_3 < 0x21U;
                            if (var_s1_3 <= 0) {
                                goto block_59;
                            }
                            goto loop_51;
                        }
                    } else {
block_59:
                        if (sp24 > 0) {
                            var_s3 = arg0(var_s3, sp18, sp24);
                            if (var_s3 != 0) {
                                sp3C += sp24;
                                goto block_62;
                            }
                        } else {
block_62:
                            if (sp28 > 0) {
                                var_s1_4 = sp28;
                                var_v0_5 = (u32) var_s1_4 < 0x21U;
loop_64:
                                var_s0_3 = 0x20;
                                if (var_v0_5 != 0) {
                                    var_s0_3 = var_s1_4;
                                }
                                if (var_s0_3 <= 0) {
                                    var_s1_4 -= var_s0_3;
                                    goto block_71;
                                }
                                var_s3 = arg0(var_s3, "00000000000000000000000000000000", var_s0_3);
                                var_s1_4 -= var_s0_3;
                                if (var_s3 != 0) {
                                    sp3C += var_s0_3;
block_71:
                                    var_v0_5 = (u32) var_s1_4 < 0x21U;
                                    if (var_s1_4 <= 0) {
                                        goto block_72;
                                    }
                                    goto loop_64;
                                }
                            } else {
block_72:
                                if (sp2C > 0) {
                                    var_s3 = arg0(var_s3, &sp18[sp24], sp2C);
                                    if (var_s3 != 0) {
                                        sp3C += sp2C;
                                        goto block_75;
                                    }
                                } else {
block_75:
                                    if (sp30 > 0) {
                                        var_s1_5 = sp30;
                                        var_v0_6 = (u32) var_s1_5 < 0x21U;
loop_77:
                                        var_s0_4 = 0x20;
                                        if (var_v0_6 != 0) {
                                            var_s0_4 = var_s1_5;
                                        }
                                        if (var_s0_4 <= 0) {
                                            var_s1_5 -= var_s0_4;
                                            goto block_84;
                                        }
                                        var_s3 = arg0(var_s3, "00000000000000000000000000000000", var_s0_4);
                                        var_s1_5 -= var_s0_4;
                                        if (var_s3 != 0) {
                                            sp3C += var_s0_4;
block_84:
                                            var_v0_6 = (u32) var_s1_5 < 0x21U;
                                            if (var_s1_5 <= 0) {
                                                goto block_85;
                                            }
                                            goto loop_77;
                                        }
                                    } else {
block_85:
                                        var_a1 = var_s2_2 + 1;
                                        if ((sp40 & 4) && (var_s1_6 = sp38, (sp38 > 0))) {
                                            var_v0_7 = (u32) var_s1_6 < 0x21U;
loop_88:
                                            var_s0_5 = 0x20;
                                            if (var_v0_7 != 0) {
                                                var_s0_5 = var_s1_6;
                                            }
                                            if (var_s0_5 <= 0) {
                                                var_s1_6 -= var_s0_5;
                                                goto block_95;
                                            }
                                            var_s3 = arg0(var_s3, "                                ", var_s0_5);
                                            var_s1_6 -= var_s0_5;
                                            if (var_s3 != 0) {
                                                sp3C += var_s0_5;
block_95:
                                                var_v0_7 = (u32) var_s1_6 < 0x21U;
                                                if (var_s1_6 <= 0) {
                                                    var_a1 = var_s2_2 + 1;
                                                    goto loop_1;
                                                }
                                                goto loop_88;
                                            }
                                        } else {
                                            goto loop_1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return sp3C;
}
