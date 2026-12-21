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

s32 func_801EB10C(s32);                             /* extern */
extern s32 D_80259CF0;
extern u8 D_80259D04[];
extern s32 D_8027B520;
extern s32 D_802B2828;
extern void *gCurrentChild;

s32 func_801EB1C4(void *arg0, void *arg1, void *arg2) {
    void *sp14;
    s32 sp1C;
    s32 sp24;
    s32 sp2C;
    s32 sp34;
    s32 sp3C;
    void *sp70;
    void *sp74;
    s32 sp78;
    s32 temp_a0_12;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_6;
    s32 temp_a1_13;
    s32 temp_a3_2;
    s32 temp_a3_4;
    s32 temp_s0_5;
    s32 temp_s7;
    s32 temp_t1_2;
    s32 temp_t1_3;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 temp_t2_3;
    s32 temp_t2_4;
    s32 temp_t3_2;
    s32 temp_t3_3;
    s32 temp_t3_4;
    s32 temp_t4;
    s32 temp_t5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a3;
    s32 var_fp;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_t9;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v1;
    s32 var_v1_6;
    u16 *temp_a0;
    u16 *var_s4;
    u16 *var_s5;
    u16 *var_s5_2;
    u16 temp_a0_5;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 var_v0;
    u32 temp_a0_10;
    u32 temp_a0_8;
    u32 temp_a1;
    u32 temp_a1_10;
    u32 temp_a1_11;
    u32 temp_a1_2;
    u32 temp_a1_3;
    u32 temp_a1_5;
    u32 temp_a1_7;
    u32 temp_a1_8;
    u32 temp_a3;
    u32 temp_a3_3;
    u32 temp_a3_5;
    u32 var_a1;
    u32 var_a1_2;
    u32 var_s1;
    u32 var_s1_2;
    u32 var_s1_3;
    u32 var_v1_2;
    u32 var_v1_3;
    u32 var_v1_4;
    u32 var_v1_5;
    u8 *var_t0;
    u8 temp_a0_11;
    u8 temp_a0_7;
    u8 temp_a0_9;
    u8 temp_a1_12;
    u8 temp_a1_6;
    u8 temp_a1_9;
    u8 temp_s1;
    u8 temp_t3;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    u8 temp_v0_7;
    u8 temp_v0_8;
    u8 temp_v1_10;
    u8 temp_v1_5;
    u8 temp_v1_6;
    u8 temp_v1_7;
    u8 temp_v1_8;
    u8 temp_v1_9;
    u8 var_a0_3;
    u8 var_a1_3;
    u8 var_a3_4;
    void **var_a2;
    void *temp_a0_13;
    void *temp_a0_2;
    void *temp_a1_4;
    void *temp_a2;
    void *temp_a2_10;
    void *temp_a2_11;
    void *temp_a2_12;
    void *temp_a2_13;
    void *temp_a2_14;
    void *temp_a2_15;
    void *temp_a2_16;
    void *temp_a2_17;
    void *temp_a2_18;
    void *temp_a2_19;
    void *temp_a2_20;
    void *temp_a2_21;
    void *temp_a2_22;
    void *temp_a2_23;
    void *temp_a2_24;
    void *temp_a2_25;
    void *temp_a2_26;
    void *temp_a2_27;
    void *temp_a2_28;
    void *temp_a2_29;
    void *temp_a2_2;
    void *temp_a2_30;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_a2_5;
    void *temp_a2_6;
    void *temp_a2_7;
    void *temp_a2_8;
    void *temp_a2_9;
    void *temp_a3_6;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_t0_3;
    void *temp_t0_4;
    void *temp_t0_5;
    void *temp_t1;
    void *temp_v0_9;
    void *temp_v1;
    void *temp_v1_11;
    void *var_a2_2;
    void *var_a2_3;
    void *var_a2_4;
    void *var_a2_5;
    void *var_a3_2;
    void *var_a3_3;
    void *var_s0;
    void *var_s2;
    void *var_s2_2;
    void *var_s3_3;
    void *var_t1;
    void *var_t6;
    void *var_t8;
    void *var_v0_2;
    void *var_v0_6;

    var_t6 = arg2;
    var_s0 = M2C_FIELD(var_t6, M2C_UNK **, 4);
    var_t8 = arg0;
    sp2C = -1;
    sp24 = 0;
    sp34 = -1;
    temp_t5 = M2C_FIELD(var_t8, s32 *, 0x18);
    sp1C = temp_t5;
    var_fp = 0;
    var_t9 = -1;
    sp14 = M2C_FIELD(var_t6, M2C_UNK **, 0);
    temp_a0 = M2C_FIELD(var_t8, s32 *, 0x14) + (M2C_FIELD(arg1, s32 *, 0x18) * 8);
    if (temp_t5 >= 0) {
        sp1C = D_802B2828;
    }
    var_s4 = temp_a0;
    if ((u32) M2C_FIELD(arg1, u32 *, 0x1C) >= 0x800U) {
loop_3:
        goto loop_3;
    }
    if (M2C_FIELD(var_t8, s32 *, 0) & 4) {
        var_s1 = 0;
        if (M2C_FIELD(arg1, u32 *, 0x1C) != 0) {
            var_s5 = temp_a0;
            var_s3 = 0;
            var_s2 = var_s4 + 4;
            do {
                temp_v1 = var_s3 + D_802B2828;
                M2C_FIELD(temp_v1, u16 *, 0) = (u16) *var_s4;
                M2C_FIELD(temp_v1, u16 *, 2) = (u16) M2C_FIELD(var_s2, u16 *, -2);
                M2C_FIELD(temp_v1, u16 *, 4) = (u16) M2C_FIELD(var_s2, u16 *, 0);
                temp_v1_2 = M2C_FIELD(var_s5, u16 *, 6);
                var_a0 = ((temp_v1_2 & 0x1C0) << 0x17) | ((temp_v1_2 & 0x38) << 0x12) | ((temp_v1_2 & 7) << 0xD) | ((temp_v1_2 >> 9) | 0x1F1F1F00);
                if (var_a0 & 0xF) {
                    sp70 = var_t6;
                    sp74 = var_t8;
                    sp78 = var_t9;
                    var_a0 = func_801EB10C(var_a0);
                }
                var_s2 += 8;
                var_s4 += 8;
                var_s5 += 8;
                M2C_FIELD((var_s3 + D_802B2828), s32 *, 8) = (s32) (var_a0 | 0xFF);
                var_s1 += 1;
                var_s3 += 0xC;
            } while (var_s1 < (u32) M2C_FIELD(arg1, u32 *, 0x1C));
        }
    } else {
        temp_s7 = (s32) M2C_FIELD(arg1, f32 *, 0xC);
        var_s1_2 = 0;
        if (M2C_FIELD(arg1, u32 *, 0x1C) != 0) {
            sp3C = 0x1F1F1F00;
            var_s3_2 = 0;
            var_s5_2 = temp_a0;
            var_s2_2 = var_s4 + 2;
            do {
                temp_a0_2 = var_s3_2 + D_802B2828;
                M2C_FIELD(temp_a0_2, s16 *, 0) = (s16) -(s16) *var_s4;
                M2C_FIELD(temp_a0_2, u16 *, 4) = (u16) M2C_FIELD(var_s2_2, u16 *, 2);
                if (D_8027B520 != 0) {
                    var_v0 = -(M2C_FIELD(var_s2_2, u16 *, 0) + temp_s7) - temp_s7;
                } else {
                    var_v0 = M2C_FIELD(var_s2_2, u16 *, 0);
                }
                M2C_FIELD(temp_a0_2, u16 *, 2) = var_v0;
                temp_v1_3 = M2C_FIELD(var_s5_2, u16 *, 6);
                var_a0_2 = ((temp_v1_3 & 0x1C0) << 0x17) | ((temp_v1_3 & 0x38) << 0x12) | ((temp_v1_3 & 7) << 0xD) | ((temp_v1_3 >> 9) | 0x1F1F1F00);
                if (var_a0_2 & 0xF) {
                    sp70 = var_t6;
                    sp74 = var_t8;
                    sp78 = var_t9;
                    var_a0_2 = func_801EB10C(var_a0_2);
                }
                var_s2_2 += 8;
                var_s4 += 8;
                var_s5_2 += 8;
                M2C_FIELD((var_s3_2 + D_802B2828), s32 *, 8) = (s32) (var_a0_2 | 0xFF);
                var_s1_2 += 1;
                var_s3_2 += 0xC;
            } while (var_s1_2 < (u32) M2C_FIELD(arg1, u32 *, 0x1C));
        }
    }
    if (M2C_FIELD(var_t8, s32 *, 0) & 0x200) {
        var_s1_3 = 0;
        if (M2C_FIELD(arg1, u32 *, 0x1C) != 0) {
            var_v1 = D_802B2828;
            do {
                M2C_FIELD(var_v1, s32 *, 8) = (s32) ((M2C_FIELD(var_v1, s32 *, 8) & ~0xFF) | 0x60);
                var_s1_3 += 1;
                var_v1 += 0xC;
            } while (var_s1_3 < (u32) M2C_FIELD(arg1, u32 *, 0x1C));
        }
    }
    temp_t0 = M2C_FIELD(arg1, M2C_UNK **, 4);
    var_a0_3 = M2C_FIELD(temp_t0, u8 *, 4);
    var_s3_3 = sp14;
    var_t0 = temp_t0 + 4 + 1;
    if (var_a0_3 != 0) {
        var_a2 = var_s0 - 4;
loop_25:
        if (var_a0_3 & 0x80) {
            if ((var_a0_3 & 0xC0) == 0xC0) {
                temp_t1 = M2C_FIELD(((*var_t0 * 0xC) + M2C_FIELD(var_t8, s32 *, 0x10)), M2C_UNK **, 8);
                var_t0 += 1;
                if (temp_t1 != NULL) {
                    temp_v0 = M2C_FIELD(temp_t1, s32 *, 0x18);
                    if (var_fp != temp_v0) {
                        var_fp = temp_v0;
                        if ((var_fp >= 0) & ((u32) var_fp > 0x807FFFFFU)) {
loop_30:
                            goto loop_30;
                        }
                        temp_a1 = M2C_FIELD(temp_t1, u32 *, 0x10);
                        temp_s1 = *(D_80259D04 + M2C_FIELD(temp_t1, u16 *, 0xC));
                        temp_t3 = *(D_80259D04 + M2C_FIELD(temp_t1, u16 *, 0xE));
                        temp_t4 = (temp_a1 & 0x200) != 0;
                        temp_a0_3 = (temp_a1 >> 0x11) & 1;
                        if (((sp2C != 0) && !(temp_a1 & 0x800)) || ((sp34 != 0) && !(temp_a1 & 0x1000)) || ((var_t9 != 0) && !(M2C_FIELD(var_t8, s32 *, 0) & 0x120))) {
                            var_a2_2 = var_a2 + 8;
                            if (!(M2C_FIELD(var_t8, s32 *, 0) & 0x120)) {
                                var_s0 += 8;
                                M2C_FIELD(var_a2_2, s32 *, -4) = 0xE200001C;
                                M2C_FIELD(var_a2, s32 *, 8) = 0x552230;
                                var_a2_2 += 8;
                            }
                            M2C_FIELD(var_a2_2, s32 *, -4) = 0xFC121824;
                            M2C_FIELD(var_a2_2, s32 *, 0) = 0xFF33FFFF;
                            var_a2 = var_a2_2 + 8;
                            var_s0 += 0x10;
                            var_t9 = 0;
                            sp34 = 0;
                            sp2C = 0;
                            M2C_FIELD(var_a2, s32 *, -4) = 0xE3001001;
                            M2C_FIELD(var_a2_2, s32 *, 8) = 0x8000;
                        }
                        if (sp2C == 0) {
                            temp_a1_2 = M2C_FIELD(temp_t1, u32 *, 0x10);
                            if (temp_a1_2 & 0x800) {
                                var_a2 += 8;
                                if ((temp_a1_2 & 0x80800) == 0x80800) {
                                    var_s0 += 8;
                                    var_v0_2 = 0x504A50;
                                } else {
                                    var_s0 += 8;
                                    var_v0_2 = 0x505178;
                                }
                                M2C_FIELD(var_a2, s32 *, -4) = 0xE200001C;
                                M2C_FIELD(var_a2, s32 *, 0) = var_v0_2;
                                sp2C = 1;
                            }
                        }
                        if ((sp34 == 0) && (M2C_FIELD(temp_t1, u32 *, 0x10) & 0x1000)) {
                            temp_a2 = var_a2 + 8;
                            M2C_FIELD(temp_a2, s32 *, -4) = 0xE200001C;
                            M2C_FIELD(var_a2, s32 *, 8) = 0x504A50;
                            temp_a2_2 = temp_a2 + 8;
                            M2C_FIELD(temp_a2_2, s32 *, -4) = 0xFC309661;
                            M2C_FIELD(temp_a2, s32 *, 8) = 0x552EFF7F;
                            var_a2 = temp_a2_2 + 8;
                            var_s0 += 0x18;
                            sp34 = 1;
                            M2C_FIELD(var_a2, s32 *, -4) = 0xE3001001;
                            M2C_FIELD(temp_a2_2, s32 *, 8) = 0;
                        }
                        if ((var_t9 == 0) && (!(M2C_FIELD(var_t8, s32 *, 0) & 0x20) || (var_a2 += 8, var_s0 += 8, var_t9 = 1, M2C_FIELD(var_a2, s32 *, -4) = 0xFC119623, M2C_FIELD(var_a2, s32 *, 0) = 0xFF2FFFFF, (1 == 0))) && (M2C_FIELD(var_t8, s32 *, 0) & 0x100)) {
                            var_a2 += 8;
                            var_s0 += 8;
                            var_t9 = 1;
                            M2C_FIELD(var_a2, s32 *, -4) = 0xFC323864;
                            M2C_FIELD(var_a2, s32 *, 0) = 0xFF73FFFF;
                        }
                        if (sp34 != 0) {
                            if (M2C_FIELD(temp_t1, u32 *, 0x10) & 0x100) {
                                temp_a2_3 = var_a2 + 8;
                                M2C_FIELD(temp_a2_3, s32 *, -4) = 0xFD900000;
                                M2C_FIELD(var_a2, s32 *, 8) = var_fp;
                                temp_a2_4 = temp_a2_3 + 8;
                                M2C_FIELD(temp_a2_4, s32 *, -4) = 0xF5900000;
                                M2C_FIELD(temp_a2_3, s32 *, 8) = (s32) ((temp_a0_3 << 0x12) | (((temp_t3 & 0xF) << 0xE) | 0x07000000) | (temp_t4 << 8) | ((temp_s1 & 0xF) * 0x10));
                                temp_a2_5 = temp_a2_4 + 8;
                                temp_s0 = var_s0 + 0x18;
                                M2C_FIELD(temp_a2_5, s32 *, -4) = 0xE6000000;
                                M2C_FIELD(temp_a2_4, s32 *, 8) = 0;
                                temp_a2_6 = temp_a2_5 + 8;
                                M2C_FIELD(temp_a2_6, s32 *, -4) = 0xF3000000;
                                var_s0_2 = temp_s0 + 8;
                                temp_a1_3 = (M2C_FIELD(temp_t1, u16 *, 0xC) + 7) & ~7;
                                temp_a3 = temp_a1_3 >> 4;
                                var_v1_2 = 0x800;
                                if (temp_a3 != 0) {
                                    var_v1_2 = temp_a3 + 0x7FF;
                                }
                                var_a1 = ((u32) (temp_a1_3 * M2C_FIELD(temp_t1, u16 *, 0xE)) >> 2) - 1;
                                if (var_a1 >= 0x800U) {
                                    var_a1 = 0x7FF;
                                }
                                if (temp_a3 != 0) {
                                    var_v0_3 = (var_v1_2 / temp_a3) & 0xFFF;
                                } else {
                                    var_v0_3 = var_v1_2 & 0xFFF;
                                }
                                temp_a2_7 = temp_a2_6 + 8;
                                M2C_FIELD(temp_s0, s32 *, 4) = (s32) (((var_a1 & 0xFFF) << 0xC) | 0x07000000 | var_v0_3);
                                M2C_FIELD(temp_a2_7, s32 *, -4) = 0xE7000000;
                                M2C_FIELD(temp_a2_6, s32 *, 8) = 0;
                                var_a2_3 = temp_a2_7 + 8;
                                M2C_FIELD(temp_a2_7, s32 *, 8) = (s32) ((temp_a0_3 << 0x12) | ((temp_t3 & 0xF) << 0xE) | (temp_t4 << 8) | ((temp_s1 & 0xF) * 0x10));
                                M2C_FIELD(var_a2_3, s32 *, -4) = (s32) (((((u32) (((u32) ((M2C_FIELD(temp_t1, u16 *, 0xC) + 7) & ~7) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5800000);
                            } else {
                                temp_a2_8 = var_a2 + 8;
                                M2C_FIELD(temp_a2_8, s32 *, -4) = 0xFD900000;
                                M2C_FIELD(var_a2, s32 *, 8) = var_fp;
                                temp_a2_9 = temp_a2_8 + 8;
                                temp_a0_4 = temp_a0_3 << 0x12;
                                M2C_FIELD(temp_a2_9, s32 *, -4) = 0xF5900000;
                                temp_t3_2 = (temp_t3 & 0xF) << 0xE;
                                temp_t2 = temp_t4 << 8;
                                temp_a3_2 = (temp_s1 & 0xF) * 0x10;
                                M2C_FIELD(temp_a2_8, s32 *, 8) = (s32) (temp_a0_4 | (temp_t3_2 | 0x07000000) | temp_t2 | temp_a3_2);
                                temp_a2_10 = temp_a2_9 + 8;
                                M2C_FIELD(temp_a2_10, s32 *, -4) = 0xE6000000;
                                M2C_FIELD(temp_a2_9, s32 *, 8) = 0;
                                temp_a2_11 = temp_a2_10 + 8;
                                M2C_FIELD(temp_a2_11, s32 *, -4) = 0xF3000000;
                                temp_s0_2 = var_s0 + 0x18;
                                var_v1_3 = ((u32) (((M2C_FIELD(temp_t1, u16 *, 0xC) + 7) & ~7) * M2C_FIELD(temp_t1, u16 *, 0xE)) >> 2) - 1;
                                var_s0_2 = temp_s0_2 + 8;
                                if (var_v1_3 >= 0x800U) {
                                    var_v1_3 = 0x7FF;
                                }
                                temp_a2_12 = temp_a2_11 + 8;
                                M2C_FIELD(temp_s0_2, s32 *, 4) = (s32) (((var_v1_3 & 0xFFF) << 0xC) | 0x07000000);
                                M2C_FIELD(temp_a2_12, s32 *, -4) = 0xE7000000;
                                M2C_FIELD(temp_a2_11, s32 *, 8) = 0;
                                var_a2_3 = temp_a2_12 + 8;
                                M2C_FIELD(temp_a2_12, s32 *, 8) = (s32) (temp_a0_4 | temp_t3_2 | temp_t2 | temp_a3_2);
                                M2C_FIELD(var_a2_3, s32 *, -4) = (s32) (((((u32) (((u32) ((M2C_FIELD(temp_t1, u16 *, 0xC) + 7) & ~7) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5800000);
                            }
                            temp_a2_13 = var_a2_3 + 8;
                            M2C_FIELD(temp_a2_13, s32 *, -4) = 0xF2000000;
                            M2C_FIELD(var_a2_3, s32 *, 8) = (s32) (((((((M2C_FIELD(temp_t1, u16 *, 0xC) + 7) & ~7) - 1) * 4) & 0xFFF) << 0xC) | (((M2C_FIELD(temp_t1, u16 *, 0xE) - 1) * 4) & 0xFFF));
                            temp_a2_14 = temp_a2_13 + 8;
                            M2C_FIELD(temp_a2_14, s32 *, -4) = 0xFB000000;
                            temp_a1_4 = var_fp + ((u32) (((M2C_FIELD(temp_t1, u16 *, 0xC) + 0xF) & ~0xF) * M2C_FIELD(temp_t1, u16 *, 0xE)) >> 1);
                            temp_v1_4 = M2C_FIELD(temp_a1_4, u16 *, 0);
                            M2C_FIELD(temp_a2_13, s32 *, 8) = (s32) (((temp_v1_4 >> 0xB) << 0x1B) | (((temp_v1_4 >> 3) & 0xF8) << 0x10) | ((temp_v1_4 << 0xA) & 0xF800));
                            var_a2 = temp_a2_14 + 8;
                            M2C_FIELD(var_a2, s32 *, -4) = 0xFA000000;
                            temp_a0_5 = M2C_FIELD(temp_a1_4, u16 *, 0x1E);
                            var_s0 = var_s0_2 + 0x18 + 0x10;
                            M2C_FIELD(temp_a2_14, s32 *, 8) = (s32) (((temp_a0_5 >> 0xB) << 0x1B) | (((temp_a0_5 >> 3) & 0xF8) << 0x10) | ((temp_a0_5 << 0xA) & 0xF800) | 0xFF);
                            goto block_117;
                        }
                        if (M2C_FIELD(temp_t1, u32 *, 0x10) & 0x100) {
                            temp_a2_15 = var_a2 + 8;
                            M2C_FIELD(temp_a2_15, s32 *, -4) = 0xFD500000;
                            M2C_FIELD(var_a2, s32 *, 8) = var_fp;
                            temp_a2_16 = temp_a2_15 + 8;
                            M2C_FIELD(temp_a2_16, s32 *, -4) = 0xF5500000;
                            M2C_FIELD(temp_a2_15, s32 *, 8) = (s32) ((temp_a0_3 << 0x12) | (((temp_t3 & 0xF) << 0xE) | 0x07000000) | (temp_t4 << 8) | ((temp_s1 & 0xF) * 0x10));
                            temp_a2_17 = temp_a2_16 + 8;
                            temp_s0_3 = var_s0 + 0x18;
                            M2C_FIELD(temp_a2_17, s32 *, -4) = 0xE6000000;
                            M2C_FIELD(temp_a2_16, s32 *, 8) = 0;
                            temp_a2_18 = temp_a2_17 + 8;
                            M2C_FIELD(temp_a2_18, s32 *, -4) = 0xF3000000;
                            var_s0_3 = temp_s0_3 + 8;
                            temp_a1_5 = (M2C_FIELD(temp_t1, u16 *, 0xC) + 7) & ~7;
                            temp_a3_3 = temp_a1_5 >> 4;
                            var_v1_4 = 0x800;
                            if (temp_a3_3 != 0) {
                                var_v1_4 = temp_a3_3 + 0x7FF;
                            }
                            var_a1_2 = ((u32) (temp_a1_5 * M2C_FIELD(temp_t1, u16 *, 0xE)) >> 2) - 1;
                            if (var_a1_2 >= 0x800U) {
                                var_a1_2 = 0x7FF;
                            }
                            if (temp_a3_3 != 0) {
                                var_v0_4 = (var_v1_4 / temp_a3_3) & 0xFFF;
                            } else {
                                var_v0_4 = var_v1_4 & 0xFFF;
                            }
                            temp_a2_19 = temp_a2_18 + 8;
                            M2C_FIELD(temp_s0_3, s32 *, 4) = (s32) (((var_a1_2 & 0xFFF) << 0xC) | 0x07000000 | var_v0_4);
                            M2C_FIELD(temp_a2_19, s32 *, -4) = 0xE7000000;
                            M2C_FIELD(temp_a2_18, s32 *, 8) = 0;
                            var_a2_4 = temp_a2_19 + 8;
                            M2C_FIELD(temp_a2_19, s32 *, 8) = (s32) ((temp_a0_3 << 0x12) | ((temp_t3 & 0xF) << 0xE) | (temp_t4 << 8) | ((temp_s1 & 0xF) * 0x10));
                            M2C_FIELD(var_a2_4, s32 *, -4) = (s32) (((((u32) (((u32) ((M2C_FIELD(temp_t1, u16 *, 0xC) + 7) & ~7) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5400000);
                        } else {
                            temp_a2_20 = var_a2 + 8;
                            M2C_FIELD(temp_a2_20, s32 *, -4) = 0xFD500000;
                            M2C_FIELD(var_a2, s32 *, 8) = var_fp;
                            temp_a2_21 = temp_a2_20 + 8;
                            temp_a0_6 = temp_a0_3 << 0x12;
                            M2C_FIELD(temp_a2_21, s32 *, -4) = 0xF5500000;
                            temp_t3_3 = (temp_t3 & 0xF) << 0xE;
                            temp_t2_2 = temp_t4 << 8;
                            temp_a3_4 = (temp_s1 & 0xF) * 0x10;
                            M2C_FIELD(temp_a2_20, s32 *, 8) = (s32) (temp_a0_6 | (temp_t3_3 | 0x07000000) | temp_t2_2 | temp_a3_4);
                            temp_a2_22 = temp_a2_21 + 8;
                            M2C_FIELD(temp_a2_22, s32 *, -4) = 0xE6000000;
                            M2C_FIELD(temp_a2_21, s32 *, 8) = 0;
                            temp_a2_23 = temp_a2_22 + 8;
                            M2C_FIELD(temp_a2_23, s32 *, -4) = 0xF3000000;
                            temp_s0_4 = var_s0 + 0x18;
                            var_v1_5 = ((u32) (((M2C_FIELD(temp_t1, u16 *, 0xC) + 7) & ~7) * M2C_FIELD(temp_t1, u16 *, 0xE)) >> 2) - 1;
                            var_s0_3 = temp_s0_4 + 8;
                            if (var_v1_5 >= 0x800U) {
                                var_v1_5 = 0x7FF;
                            }
                            temp_a2_24 = temp_a2_23 + 8;
                            M2C_FIELD(temp_s0_4, s32 *, 4) = (s32) (((var_v1_5 & 0xFFF) << 0xC) | 0x07000000);
                            M2C_FIELD(temp_a2_24, s32 *, -4) = 0xE7000000;
                            M2C_FIELD(temp_a2_23, s32 *, 8) = 0;
                            var_a2_4 = temp_a2_24 + 8;
                            M2C_FIELD(temp_a2_24, s32 *, 8) = (s32) (temp_a0_6 | temp_t3_3 | temp_t2_2 | temp_a3_4);
                            M2C_FIELD(var_a2_4, s32 *, -4) = (s32) (((((u32) (((u32) ((M2C_FIELD(temp_t1, u16 *, 0xC) + 7) & ~7) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5400000);
                        }
                        temp_a2_25 = var_a2_4 + 8;
                        M2C_FIELD(temp_a2_25, s32 *, -4) = 0xF2000000;
                        M2C_FIELD(var_a2_4, s32 *, 8) = (s32) (((((((M2C_FIELD(temp_t1, u16 *, 0xC) + 7) & ~7) - 1) * 4) & 0xFFF) << 0xC) | (((M2C_FIELD(temp_t1, u16 *, 0xE) - 1) * 4) & 0xFFF));
                        temp_s0_5 = var_s0_3 + 0x18;
                        if ((M2C_FIELD(temp_t1, u32 *, 0x10) & 0x2000) && (gCurrentChild != NULL)) {
                            temp_a3_5 = (s32) (M2C_FIELD(gCurrentChild, f32 *, 0x50) * 180.0f) + 0x10;
                            if (D_80259CF0 != 0) {
                                var_a3 = 4;
                            } else if (temp_a3_5 >= 0x95U) {
                                var_a3 = 0;
                            } else if (temp_a3_5 >= 0x61U) {
                                var_a3 = 1;
                            } else {
                                var_a3 = (-(temp_a3_5 < 0x31U) & 3) | 2;
                            }
                            M2C_FIELD(((M2C_FIELD(var_t6, s32 *, 0x18) * 4) + var_t6), s32 *, 0x1C) = temp_s0_5;
                            M2C_FIELD(((M2C_FIELD(var_t6, s32 *, 0x18) * 4) + var_t6), M2C_UNK **, 0x5C) = temp_t1;
                            temp_v0_2 = M2C_FIELD(var_t6, s32 *, 0x18) + 1;
                            M2C_FIELD(var_t6, s32 *, 0x18) = temp_v0_2;
                            if (temp_v0_2 < 0x10) {
                                temp_a2_26 = temp_a2_25 + 8;
                                M2C_FIELD(temp_a2_26, s32 *, -4) = 0xFD100000;
                                var_s0 = temp_s0_5 + 0x30;
                                M2C_FIELD(temp_a2_25, s32 *, 8) = (s32) (var_fp + ((u32) (((M2C_FIELD(temp_t1, u16 *, 0xC) + 0xF) & ~0xF) * M2C_FIELD(temp_t1, u16 *, 0xE)) >> 1) + (var_a3 << 5));
                                var_a2_5 = temp_a2_26 + 8;
                                goto block_95;
                            }
loop_92:
                            goto loop_92;
                        }
                        temp_a2_27 = temp_a2_25 + 8;
                        M2C_FIELD(temp_a2_27, s32 *, -4) = 0xFD100000;
                        var_s0 = temp_s0_5 + 0x30;
                        M2C_FIELD(temp_a2_25, s32 *, 8) = (s32) (var_fp + ((u32) (((M2C_FIELD(temp_t1, u16 *, 0xC) + 0xF) & ~0xF) * M2C_FIELD(temp_t1, u16 *, 0xE)) >> 1));
                        var_a2_5 = temp_a2_27 + 8;
block_95:
                        M2C_FIELD(var_a2_5, s32 *, -4) = 0xE8000000;
                        M2C_FIELD(var_a2_5, s32 *, 0) = 0;
                        temp_a2_28 = var_a2_5 + 8;
                        M2C_FIELD(temp_a2_28, s32 *, -4) = 0xF5000100;
                        M2C_FIELD(var_a2_5, s32 *, 8) = 0x07000000;
                        temp_a2_29 = temp_a2_28 + 8;
                        M2C_FIELD(temp_a2_29, s32 *, -4) = 0xE6000000;
                        M2C_FIELD(temp_a2_28, s32 *, 8) = 0;
                        temp_a2_30 = temp_a2_29 + 8;
                        M2C_FIELD(temp_a2_30, s32 *, -4) = 0xF0000000;
                        M2C_FIELD(temp_a2_29, s32 *, 8) = 0x0703C000;
                        var_a2 = temp_a2_30 + 8;
                        M2C_FIELD(var_a2, s32 *, -4) = 0xE7000000;
                        M2C_FIELD(temp_a2_30, s32 *, 8) = 0;
                        goto block_117;
                    }
                }
                goto block_117;
            }
            temp_t2_3 = var_a0_3 & 0x3F;
            if (D_8027B520 != 0) {
                temp_t1_2 = temp_t2_3 >> 1;
                var_s1_4 = 0;
                if (temp_t1_2 > 0) {
                    var_a3_2 = var_s0 - 4;
                    do {
                        temp_v1_5 = M2C_FIELD(var_t0, u8 *, 0);
                        temp_a1_6 = M2C_FIELD(var_t0, u8 *, 1);
                        temp_t0_2 = var_t0 + 2;
                        temp_v0_3 = M2C_FIELD(var_t0, u8 *, 2);
                        temp_a0_7 = M2C_FIELD(temp_t0_2, u8 *, 1);
                        var_t0 = temp_t0_2 + 2;
                        var_a3_2 += 8;
                        var_a2 += 8;
                        var_s0 += 8;
                        var_s1_4 += 1;
                        temp_a1_7 = (temp_v1_5 << 8) | temp_a1_6;
                        temp_a0_8 = (temp_v0_3 << 8) | temp_a0_7;
                        M2C_FIELD(var_a3_2, s32 *, -4) = (s32) (((temp_a1_7 & 0x1F) << 0x11) | ((temp_a1_7 * 0x10) & 0x3E00) | ((temp_a1_7 >> 9) & 0x3E) | 0x06000000);
                        M2C_FIELD(var_a3_2, s32 *, 0) = (s32) (((temp_a0_8 & 0x1F) << 0x11) | ((temp_a0_8 * 0x10) & 0x3E00) | ((temp_a0_8 >> 9) & 0x3E));
                    } while (var_s1_4 < temp_t1_2);
                }
                if (temp_t2_3 & 1) {
                    temp_v0_4 = M2C_FIELD(var_t0, u8 *, 0);
                    temp_v1_6 = M2C_FIELD(var_t0, u8 *, 1);
                    var_t0 += 2;
                    var_a2 += 8;
                    var_s0 += 8;
                    *var_a2 = 0;
                    temp_a1_8 = (temp_v0_4 << 8) | temp_v1_6;
                    var_v1_6 = ((temp_a1_8 & 0x1F) << 0x11) | ((temp_a1_8 * 0x10) & 0x3E00);
                    var_v0_5 = (temp_a1_8 >> 9) & 0x3E;
                    goto block_107;
                }
            } else {
                temp_t1_3 = temp_t2_3 >> 1;
                var_s1_5 = 0;
                if (temp_t1_3 > 0) {
                    var_a3_3 = var_s0 - 4;
                    do {
                        temp_v1_7 = M2C_FIELD(var_t0, u8 *, 0);
                        temp_a1_9 = M2C_FIELD(var_t0, u8 *, 1);
                        temp_t0_3 = var_t0 + 2;
                        temp_v0_5 = M2C_FIELD(var_t0, u8 *, 2);
                        temp_a0_9 = M2C_FIELD(temp_t0_3, u8 *, 1);
                        var_t0 = temp_t0_3 + 2;
                        var_a3_3 += 8;
                        var_a2 += 8;
                        var_s0 += 8;
                        var_s1_5 += 1;
                        temp_a1_10 = (temp_v1_7 << 8) | temp_a1_9;
                        temp_a0_10 = (temp_v0_5 << 8) | temp_a0_9;
                        M2C_FIELD(var_a3_3, s32 *, -4) = (s32) ((((temp_a1_10 >> 9) & 0x3E) << 0x10) | ((temp_a1_10 * 0x10) & 0x3E00) | ((temp_a1_10 & 0x1F) * 2) | 0x06000000);
                        M2C_FIELD(var_a3_3, s32 *, 0) = (s32) ((((temp_a0_10 >> 9) & 0x3E) << 0x10) | ((temp_a0_10 * 0x10) & 0x3E00) | ((temp_a0_10 & 0x1F) * 2));
                    } while (var_s1_5 < temp_t1_3);
                }
                if (temp_t2_3 & 1) {
                    temp_v0_6 = M2C_FIELD(var_t0, u8 *, 0);
                    temp_v1_8 = M2C_FIELD(var_t0, u8 *, 1);
                    var_t0 += 2;
                    var_a2 += 8;
                    var_s0 += 8;
                    *var_a2 = 0;
                    temp_a1_11 = (temp_v0_6 << 8) | temp_v1_8;
                    var_v1_6 = (((temp_a1_11 >> 9) & 0x3E) << 0x10) | ((temp_a1_11 * 0x10) & 0x3E00);
                    var_v0_5 = (temp_a1_11 & 0x1F) * 2;
block_107:
                    M2C_FIELD(var_a2, s32 *, -4) = (s32) (var_v1_6 | var_v0_5 | 0x05000000);
                }
            }
            goto block_117;
        }
        temp_t2_4 = (var_a0_3 & 0x1F) + 1;
        var_s1_6 = 0;
        if (temp_t2_4 != 0) {
            temp_t3_4 = var_a0_3 & 0x60;
            var_t1 = var_s3_3 + 8;
            do {
                if (temp_t3_4 == 0x20) {
                    var_a1_3 = M2C_FIELD(var_t0, u8 *, 0);
                    var_a3_4 = M2C_FIELD(var_t0, u8 *, 1);
                    var_t0 = var_t0 + 1 + 1;
                } else if (temp_t3_4 == 0x40) {
                    var_a1_3 = M2C_FIELD(var_t0, u8 *, 0);
                    temp_t0_4 = var_t0 + 1;
                    temp_v0_7 = M2C_FIELD(var_t0, u8 *, 1);
                    temp_v1_9 = M2C_FIELD(temp_t0_4, u8 *, 1);
                    var_t0 = temp_t0_4 + 2;
                    var_a3_4 = (temp_v0_7 << 8) | temp_v1_9;
                } else {
                    temp_v1_10 = M2C_FIELD(var_t0, u8 *, 0);
                    temp_a1_12 = M2C_FIELD(var_t0, u8 *, 1);
                    temp_t0_5 = var_t0 + 2;
                    temp_v0_8 = M2C_FIELD(var_t0, u8 *, 2);
                    temp_a0_11 = M2C_FIELD(temp_t0_5, u8 *, 1);
                    var_t0 = temp_t0_5 + 2;
                    var_a1_3 = (temp_v1_10 << 8) | temp_a1_12;
                    var_a3_4 = (temp_v0_8 << 8) | temp_a0_11;
                }
                temp_a0_12 = var_a1_3 * 0xC;
                temp_v0_9 = temp_a0_12 + D_802B2828;
                M2C_FIELD(var_s3_3, s32 *, 0) = (s32) M2C_FIELD(temp_v0_9, s32 *, 0);
                M2C_FIELD(var_s3_3, s32 *, 4) = (s32) M2C_FIELD(temp_v0_9, s32 *, 4);
                M2C_FIELD(var_t1, s32 *, 4) = (s32) M2C_FIELD((temp_a0_12 + D_802B2828), s32 *, 8);
                var_s1_6 += 1;
                var_s3_3 += 0x10;
                M2C_FIELD(var_t1, s32 *, 0) = (s32) *(s32 *)((var_a3_4 * 4) + sp1C);
                var_t1 += 0x10;
            } while (var_s1_6 < temp_t2_4);
        }
        var_a2 += 8;
        temp_a1_13 = sp24 * 0x10;
        sp24 += temp_t2_4;
        M2C_FIELD(var_a2, s32 *, -4) = (s32) ((temp_t2_4 << 0xC) | ((temp_t2_4 * 2) | 0x01000000));
        var_s0 += 8;
        M2C_FIELD(var_a2, M2C_UNK **, 0) = sp14 + temp_a1_13;
block_117:
        var_a0_3 = *var_t0;
        var_t0 += 1;
        if (var_a0_3 == 0) {
            goto block_118;
        }
        goto loop_25;
    }
block_118:
    temp_a3_6 = var_s0;
    if ((((sp2C != 0) | (sp34 != 0)) != 0) || (var_v0_6 = var_s0, (var_t9 != 0))) {
        temp_s0_6 = var_s0 + 8;
        temp_a0_13 = temp_s0_6;
        temp_s0_7 = temp_s0_6 + 8;
        temp_v1_11 = temp_s0_7;
        var_s0 = temp_s0_7 + 8;
        M2C_FIELD(temp_a3_6, s32 *, 0) = 0xE200001C;
        M2C_FIELD(temp_a3_6, s32 *, 4) = 0x552230;
        M2C_FIELD(temp_a0_13, s32 *, 0) = 0xFC121824;
        M2C_FIELD(temp_a0_13, s32 *, 4) = 0xFF33FFFF;
        M2C_FIELD(temp_v1_11, s32 *, 0) = 0xE3001001;
        M2C_FIELD(temp_v1_11, s32 *, 4) = 0x8000;
        var_v0_6 = var_s0;
    }
    M2C_FIELD(var_v0_6, s32 *, 0) = 0xDF000000;
    M2C_FIELD(var_v0_6, s32 *, 4) = 0;
    return (var_s0 + 8) - M2C_FIELD(var_t6, s32 *, 4);
}
