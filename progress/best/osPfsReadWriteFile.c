/* Partial candidate from function #356482286131 in project #83; rechecked locally. */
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

s32 __osPfsGetStatus();
s32 __osPfsSelectBank();
s32 __osCheckId();
s32 __osPfsRWInode();
s32 __osContRamRead();
s32 __osContRamWrite();

s32 osPfsReadWriteFile(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5) {
    s32 sp1C;
    s32 sp1E;
    s32 unksp1F;
    s32 sp38[16];
    s32 unksp13B;
    s32 sp18;
    u8 sp20;
    u8 sp138;
    u16 sp13A;
    char *var_s2;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a3;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 temp_v1;
    u16 temp_v1_2;

    if (((((s32) arg1 >= M2C_FIELD(arg0, s32 *, 0x50)) | (arg1 >> 0x1F)) == 0) && (arg4 > 0)) {
        if (arg4 & 0x1F) {
            return 5;
        }
        if (arg3 >= 0) {
            var_v0 = 5;
            if (!(arg3 & 0x1F)) {
                var_v0 = 5;
                if (M2C_FIELD(arg0, s32 *, 0) & 1) {
                    var_v0 = 2;
                    if ((__osCheckId(arg0) != 2) && ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (var_v0 = __osPfsSelectBank(arg0, 0U), (var_v0 == 0)))) {
                        var_v0 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + arg1) & 0xFFFF, &sp18);
                        if (var_v0 == 0) {
                            var_v0 = 5;
                            if (sp1C != 0) {
                                var_v0 = 5;
                                if (sp18 != 0) {
                                    if (((s32) sp1E >= M2C_FIELD(arg0, s32 *, 0x60)) && ((u8) sp1E < (u8) M2C_FIELD(arg0, u8 *, 0x64))) {
                                        if (((unksp1F == 0) | (unksp1F >= 0x80U)) == 0) {
                                            if (!(arg2 & 0xFF) && !(sp20 & 2)) {
                                                return 6;
                                            }
                                            var_a3 = arg3;
                                            sp138 = 0xFF;
                                            if (var_a3 < 0) {
                                                var_a3 += 0x1F;
                                            }
                                            var_s1 = var_a3 >> 5;
                                            sp13A = sp1E;
                                            var_v0_2 = arg4;
                                            if (var_s1 >= 8) {
loop_28:
                                                temp_a3 = (u8) sp13A & 0xFF;
                                                if ((temp_a3 == sp138) || (sp138 = (u8) sp13A, temp_v0_2 = __osPfsRWInode(arg0, (u16 *) &sp38[0], 0, temp_a3), var_v1 = temp_v0_2, (temp_v0_2 == 0))) {
                                                    temp_v1 = (&sp38[0])[unksp13B];
                                                    sp13A = temp_v1;
                                                    if (((s32) temp_v1 >= M2C_FIELD(arg0, s32 *, 0x60)) && ((u8) sp13A < (u8) M2C_FIELD(arg0, u8 *, 0x64))) {
                                                        if (((unksp13B == 0) | (unksp13B >= 0x80U)) == 0) {
                                                            var_v1 = 0;
                                                        } else {
                                                            goto block_35;
                                                        }
                                                    } else {
block_35:
                                                        var_v1 = 3;
                                                        if (sp13A == 1) {
                                                            var_v1 = 5;
                                                        }
                                                    }
                                                }
                                                var_s1 -= 8;
                                                if (var_v1 == 0) {
                                                    var_v0_2 = arg4;
                                                    if (var_s1 < 8) {
                                                        goto block_39;
                                                    }
                                                    goto loop_28;
                                                }
                                                goto block_69;
                                            }
block_39:
                                            if (var_v0_2 < 0) {
                                                var_v0_2 += 0x1F;
                                            }
                                            var_s3 = var_v0_2 >> 5;
                                            var_s2 = arg5;
                                            if (var_s3 > 0) {
loop_43:
                                                if (var_s1 == 8) {
                                                    temp_a3_2 = (u8) sp13A & 0xFF;
                                                    if ((temp_a3_2 == sp138) || (sp138 = (u8) sp13A, temp_v0_3 = __osPfsRWInode(arg0, (u16 *) &sp38[0], 0, temp_a3_2), var_v1 = temp_v0_3, (temp_v0_3 == 0))) {
                                                        temp_v1_2 = (&sp38[0])[unksp13B];
                                                        sp13A = temp_v1_2;
                                                        if (((s32) temp_v1_2 >= M2C_FIELD(arg0, s32 *, 0x60)) && ((u8) sp13A < (u8) M2C_FIELD(arg0, u8 *, 0x64))) {
                                                            if (((unksp13B == 0) | (unksp13B >= 0x80U)) == 0) {
                                                                var_v1 = 0;
                                                            } else {
                                                                goto block_51;
                                                            }
                                                        } else {
block_51:
                                                            var_v1 = 3;
                                                            if (sp13A == 1) {
                                                                var_v1 = 5;
                                                            }
                                                        }
                                                    }
                                                    var_s1 = 0;
                                                    if (var_v1 == 0) {
                                                        goto block_54;
                                                    }
                                                    goto block_69;
                                                }
block_54:
                                                if ((M2C_FIELD(arg0, u8 *, 0x65) == (u8) sp13A) || (temp_v0_4 = __osPfsSelectBank(arg0, (u8) sp13A), var_v0 = temp_v0_4, (temp_v0_4 == 0))) {
                                                    temp_a2 = (unksp13B * 8) + var_s1;
                                                    if (arg2 & 0xFF) {
                                                        var_v1 = __osContRamWrite(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), temp_a2 & 0xFFFF, var_s2);
                                                    } else {
                                                        var_v1 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), temp_a2 & 0xFFFF, var_s2);
                                                    }
                                                    var_s2 += 0x20;
                                                    if (var_v1 == 0) {
                                                        var_s3 -= 1;
                                                        var_s1 += 1;
                                                        if (var_s3 <= 0) {
                                                            goto block_63;
                                                        }
                                                        goto loop_43;
                                                    }
block_69:
                                                    return var_v1;
                                                }
                                                /* Duplicate return node #71. Try simplifying control flow for better match */
                                                return var_v0;
                                            }
block_63:
                                            if (((arg2 & 0xFF) == 1) && !(sp20 & 2)) {
                                                sp20 |= 2;
                                                if ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (var_v0 = __osPfsSelectBank(arg0, 0U), (var_v0 == 0))) {
                                                    temp_v0 = __osContRamWrite(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + arg1) & 0xFFFF, &sp18, 0);
                                                    if (temp_v0 != 0) {
                                                        return temp_v0;
                                                    }
                                                    goto block_70;
                                                }
                                                /* Duplicate return node #71. Try simplifying control flow for better match */
                                                return var_v0;
                                            }
block_70:
                                            var_v0 = __osPfsGetStatus(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
                                            /* Duplicate return node #71. Try simplifying control flow for better match */
                                            return var_v0;
                                        }
                                        goto block_19;
                                    }
block_19:
                                    var_v0 = 3;
                                    if (sp1E == 1) {
                                        goto block_20;
                                    }
                                    /* Duplicate return node #71. Try simplifying control flow for better match */
                                    return var_v0;
                                }
                            }
                        }
                    }
                }
            }
            return var_v0;
        }
        goto block_20;
    }
block_20:
    return 5;
}
