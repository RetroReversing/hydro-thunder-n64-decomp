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

s32 func_801D1B4C();
s32 func_801D1CBC();
s32 func_801F5D9C();
s32 func_802009F0();
f32 randomFloat01();
f32 func_80232C30();

void func_801D0C20(void *arg0, void *arg1) {
    s32 var_a1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 var_fs0;
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_a1_3;
    s16 temp_s1;
    s16 temp_s1_2;
    s16 temp_s1_3;
    s16 temp_s1_4;
    s16 temp_s1_5;
    s16 temp_s1_6;
    s16 temp_s1_7;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_a1_2;
    s16 var_a1_3;
    s32 temp_a0;
    s32 temp_v1_2;
    s32 temp_v1_3;
    u16 temp_v1;
    u32 var_a0;
    u32 var_a0_3;
    void *var_a0_2;
    void *var_v1;
    void *var_v1_2;

    if (M2C_FIELD(arg1, f32 *, 0x1C) > 0.0f) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 8);
        if (temp_v1 < 3U) {
            if (temp_v1 != 1) {
                if ((s32) temp_v1 >= 2) {
                    if (temp_v1 != 2) {
                        return;
                    }
                    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x44);
                    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (temp_v1_2 + (s32) (((M2C_FIELD(arg1, f32 *, 0x2C) * -4000.0f) - (f32) temp_v1_2) * 0.2f));
                    var_fs0 = 0.0075f;
                    if (M2C_FIELD(arg1, s32 *, 0x44) & 2) {
                        var_fs0 = 0.0092f;
                    }
                    temp_fs0 = var_fs0 + (M2C_FIELD(arg1, f32 *, 0x30) * 0.0097f);
                    temp_fs0_2 = func_80232C30() * temp_fs0;
                    M2C_FIELD(arg0, f32 *, 0x48) = (f32) (temp_fs0_2 + (randomFloat01() * 0.008f));
                    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (-temp_fs0_2 + (randomFloat01() * 0.009f));
                    M2C_FIELD(arg0, f32 *, 0x50) = (f32) (temp_fs0_2 + (randomFloat01() * -0.008f));
                    return;
                }
                var_a0 = 0;
                if (temp_v1 != 0) {
                    return;
                }
                var_v1 = arg0;
                M2C_FIELD(arg0, u16 *, 8) = 1U;
                M2C_FIELD(arg0, s16 *, 0xA) = 0;
                do {
                    M2C_FIELD(var_v1, s32 *, var_a0 * 4 + 0xC) = 0;
                    M2C_FIELD(var_v1, s32 *, var_a0 * 4 + 0x18) = 0;
                    M2C_FIELD(var_v1, s32 *, var_a0 * 4 + 0x24) = 0;
                    M2C_FIELD(var_v1, s32 *, var_a0 * 4 + 0x30) = 0;
                    M2C_FIELD(var_v1, s32 *, var_a0 * 4 + 0x48) = 0;
                    var_a0 += 1;
                } while (var_a0 < 3U);
                var_a0_2 = arg1 + 0xE4;
                var_a1 = 1;
                M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
                goto block_64;
            }
            temp_a1 = M2C_FIELD(arg0, s16 *, 0xA);
            if (temp_a1 < 0x46) {
                if (temp_a1 < 0x16) {
                    func_801D1B4C(arg0, temp_a1, 0, arg1);
                }
                if (M2C_FIELD(arg0, s16 *, 0xA) < 0x1E) {
                    func_801D1B4C(arg0, M2C_FIELD(arg0, s16 *, 0xA) - 8, 1, arg1);
                }
                temp_a1_2 = M2C_FIELD(arg0, s16 *, 0xA);
                if (temp_a1_2 < 0x26) {
                    var_a1_2 = temp_a1_2 - 0x10;
                    goto block_21;
                }
            } else {
                temp_s1 = temp_a1 - 0x30;
                func_801D1B4C(arg0, temp_s1, 0, arg1);
                func_801D1B4C(arg0, temp_s1, 1, arg1);
                var_a1_2 = temp_s1;
block_21:
                func_801D1B4C(arg0, var_a1_2, 2, arg1);
            }
            temp_s1_2 = M2C_FIELD(arg0, s16 *, 0xA) - 0xA;
            if (temp_s1_2 >= 0) {
                temp_fv1 = M2C_FIELD(arg0, f32 *, 0x3C);
                if (temp_fv1 > -0.2f) {
                    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (temp_fv1 - 0.01f);
                }
                func_801D1CBC(arg0, temp_s1_2, 0, 1, arg1);
            }
            temp_s1_3 = temp_s1_2 - 0xA;
            if (temp_s1_3 >= 0) {
                func_801D1CBC(arg0, temp_s1_3, 1, 1, arg1);
            }
            temp_s1_4 = temp_s1_3 - 0xA;
            if (temp_s1_4 >= 0) {
                temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x40);
                if (temp_fv1_2 < 0.2f) {
                    M2C_FIELD(arg0, f32 *, 0x40) = (f32) (temp_fv1_2 + 0.005f);
                }
                func_801D1CBC(arg0, temp_s1_4, 2, 1, arg1);
                temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x44);
                M2C_FIELD(arg0, s32 *, 0x44) = (s32) (temp_v1_3 + (s32) (((M2C_FIELD(arg1, f32 *, 0x2C) * -4000.0f) - (f32) temp_v1_3) * 0.05f));
            }
            temp_v0 = (u16) M2C_FIELD(arg0, s16 *, 0xA) + 1;
            M2C_FIELD(arg0, s16 *, 0xA) = temp_v0;
            if (temp_v0 >= 0x6E) {
                M2C_FIELD(arg0, u16 *, 8) = 2U;
                M2C_FIELD(arg0, s32 *, 0xC) = 0;
                M2C_FIELD(arg0, s32 *, 0x10) = 0;
                M2C_FIELD(arg0, s32 *, 0x14) = 0;
                func_802009F0(arg1 + 0x18, M2C_FIELD(arg1, s32 *, 0) & 2);
                var_a0_2 = arg1 + 0xE4;
                var_a1 = 2;
                goto block_65;
            }
        } else {
            goto block_38;
        }
    } else {
block_38:
        if ((s32) M2C_FIELD(arg0, u16 *, 8) != 2) {
            if ((s32) M2C_FIELD(arg0, u16 *, 8) >= 3) {
                if ((s32) M2C_FIELD(arg0, u16 *, 8) != 3) {
                    return;
                }
                temp_a1_3 = M2C_FIELD(arg0, s16 *, 0xA);
                if (temp_a1_3 < 0x37) {
                    if (temp_a1_3 < 0x26) {
                        func_801D1B4C(arg0, temp_a1_3 - 0x10, 0, arg1);
                    }
                    if (M2C_FIELD(arg0, s16 *, 0xA) < 0x1E) {
                        func_801D1B4C(arg0, M2C_FIELD(arg0, s16 *, 0xA) - 8, 1, arg1);
                    }
                    var_a1_3 = M2C_FIELD(arg0, s16 *, 0xA);
                    if (var_a1_3 < 0x16) {
                        goto block_53;
                    }
                } else {
                    temp_s1_5 = temp_a1_3 - 0x21;
                    func_801D1B4C(arg0, temp_s1_5, 0, arg1);
                    func_801D1B4C(arg0, temp_s1_5, 1, arg1);
                    var_a1_3 = temp_s1_5;
block_53:
                    func_801D1B4C(arg0, var_a1_3, 2, arg1);
                }
                temp_s1_6 = M2C_FIELD(arg0, s16 *, 0xA) - 0x10;
                if (temp_s1_6 >= 0) {
                    temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0x3C);
                    if (temp_fv1_3 < 0.0f) {
                        M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (temp_fv1_3 + 0.005f);
                    }
                    func_801D1CBC(arg0, temp_s1_6, 0, 0, arg1);
                }
                temp_s1_7 = M2C_FIELD(arg0, s16 *, 0xA) - 8;
                if (temp_s1_7 >= 0) {
                    func_801D1CBC(arg0, temp_s1_7, 1, 0, arg1);
                }
                func_801D1CBC(arg0, M2C_FIELD(arg0, s16 *, 0xA), 2, 0, arg1);
                temp_fv1_4 = M2C_FIELD(arg0, f32 *, 0x40);
                if (temp_fv1_4 > 0.0f) {
                    M2C_FIELD(arg0, f32 *, 0x40) = (f32) (temp_fv1_4 - 0.005f);
                }
                temp_a0 = M2C_FIELD(arg0, s32 *, 0x44);
                temp_v0_2 = (u16) M2C_FIELD(arg0, s16 *, 0xA) + 1;
                M2C_FIELD(arg0, s16 *, 0xA) = temp_v0_2;
                M2C_FIELD(arg0, s32 *, 0x44) = (s32) (temp_a0 + (s32) ((f32) -temp_a0 * 0.05f));
                if (temp_v0_2 >= 0x5E) {
                    var_a0_2 = arg1 + 0xE4;
                    var_a1 = 0;
                    M2C_FIELD(arg0, s32 *, 0xC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x10) = 0;
                    M2C_FIELD(arg0, s32 *, 0x14) = 0;
                    M2C_FIELD(arg0, u16 *, 8) = 0U;
                    M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
                    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
block_64:
                    M2C_FIELD(arg0, s32 *, 0x44) = 0;
                    goto block_65;
                }
            }
        } else {
            var_a0_3 = 0;
            var_v1_2 = arg0;
            M2C_FIELD(arg0, u16 *, 8) = 3U;
            M2C_FIELD(arg0, s16 *, 0xA) = 0;
            do {
                M2C_FIELD(var_v1_2, s32 *, var_a0_3 * 4 + 0xC) = 0;
                M2C_FIELD(var_v1_2, s32 *, var_a0_3 * 4 + 0x18) = 0xFFFF45BC;
                M2C_FIELD(var_v1_2, s32 *, var_a0_3 * 4 + 0x24) = 0;
                M2C_FIELD(var_v1_2, s32 *, var_a0_3 * 4 + 0x30) = 0;
                M2C_FIELD(var_v1_2, s32 *, var_a0_3 * 4 + 0x48) = 0;
                var_a0_3 += 1;
            } while (var_a0_3 < 3U);
            var_a0_2 = arg1 + 0xE4;
            var_a1 = 3;
            M2C_FIELD(arg0, f32 *, 0x3C) = -0.2f;
            M2C_FIELD(arg0, f32 *, 0x40) = 0.2f;
block_65:
            func_801F5D9C(var_a0_2, var_a1);
        }
    }
}
