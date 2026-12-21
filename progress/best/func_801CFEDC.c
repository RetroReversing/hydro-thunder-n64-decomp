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

M2C_UNK func_801F5D9C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802009F0(void *, s32);                 /* extern */

void func_801CFEDC(void *arg0, void *arg1) {
  s32 __repair_temp_v1_wide;
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_v0_6;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v0_7;
    u16 temp_v1;
    u16 var_v0;
    u16 var_v0_2;
    u8 temp_v0;
    u8 temp_v0_2;

    if (M2C_FIELD(arg1, f32 *, 0x1C) > 0.0f) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 4);
        if (temp_v1 != 3) {
__repair_temp_v1_wide = temp_v1;
            if (__repair_temp_v1_wide != 1) {
                if ((s32) __repair_temp_v1_wide >= 2) {
                    if (__repair_temp_v1_wide != 2) {
                        return;
                    }
                    if ((M2C_FIELD(arg1, s32 *, 0x44) & 2) && (M2C_FIELD(arg1, f32 *, 0x24) == 0.0f)) {
                        M2C_FIELD(arg0, s8 *, 0x29) = 1;
                        temp_v0 = M2C_FIELD(arg0, u8 *, 0x28) + 1;
                        M2C_FIELD(arg0, u8 *, 0x28) = temp_v0;
                        if ((u32) (temp_v0 & 0xFF) >= 4U) {
                            M2C_FIELD(arg0, u8 *, 0x28) = 0U;
                        }
                        M2C_FIELD(arg0, s8 *, 0x2B) = 1;
                        temp_v0_2 = M2C_FIELD(arg0, u8 *, 0x2A) + 1;
                        M2C_FIELD(arg0, u8 *, 0x2A) = temp_v0_2;
                        if ((u32) (temp_v0_2 & 0xFF) >= 4U) {
                            M2C_FIELD(arg0, u8 *, 0x2A) = 0U;
                        }
                        M2C_FIELD(arg0, s32 *, 0x30) = 1;
                        temp_v0_3 = M2C_FIELD(arg0, u16 *, 0x34) + 1;
                        M2C_FIELD(arg0, u16 *, 0x34) = temp_v0_3;
                        if ((s16) temp_v0_3 >= 0x10) {
                            M2C_FIELD(arg0, u16 *, 0x34) = 6U;
                        }
                    } else {
                        M2C_FIELD(arg0, s8 *, 0x29) = 0;
                        M2C_FIELD(arg0, u8 *, 0x28) = 0U;
                        M2C_FIELD(arg0, s8 *, 0x2B) = 0;
                        M2C_FIELD(arg0, u8 *, 0x2A) = 2U;
                        if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
                            temp_a0 = (s16) M2C_FIELD(arg0, u16 *, 0x34);
                            if (temp_a0 >= 6) {
                                var_v0 = 5;
                                goto block_25;
                            }
                            var_v0 = temp_a0 - 1;
                            if (temp_a0 > 0) {
block_25:
                                M2C_FIELD(arg0, u16 *, 0x34) = var_v0;
                                M2C_FIELD(arg0, s32 *, 0x30) = 1;
                            } else {
                                M2C_FIELD(arg0, u16 *, 0x34) = -1U;
                                M2C_FIELD(arg0, s32 *, 0x30) = 0;
                            }
                        }
                    }
                    temp_v0_4 = M2C_FIELD(arg0, u16 *, 0x36) + 1;
                    M2C_FIELD(arg0, u16 *, 0x36) = temp_v0_4;
                    if ((u32) (temp_v0_4 & 0xFFFF) >= 4U) {
                        M2C_FIELD(arg0, u16 *, 0x36) = 0U;
                        return;
                    }
                    return;
                }
                if (__repair_temp_v1_wide != 0) {
                    return;
                }
                M2C_FIELD(arg0, u16 *, 4) = 1U;
                M2C_FIELD(arg0, u16 *, 6) = 1U;
                func_801F5D9C(arg1 + 0xE4, 1);
                M2C_FIELD(arg0, s8 *, 0x29) = 0;
                M2C_FIELD(arg0, u8 *, 0x28) = 0U;
                M2C_FIELD(arg0, s8 *, 0x2B) = 0;
                M2C_FIELD(arg0, u8 *, 0x2A) = 0U;
                M2C_FIELD(arg0, s32 *, 0x30) = 0;
                M2C_FIELD(arg0, u16 *, 0x34) = 0U;
                M2C_FIELD(arg0, u16 *, 0x36) = 0U;
                return;
            }
            temp_v0_5 = M2C_FIELD(arg0, u16 *, 6) + 1;
            M2C_FIELD(arg0, u16 *, 6) = temp_v0_5;
            if ((s16) temp_v0_5 >= (s32) *M2C_FIELD(arg0, u16 **, 8)) {
                func_802009F0(arg1 + 0x18, M2C_FIELD(arg1, s32 *, 0) & 2);
                M2C_FIELD(arg0, u16 *, 4) = 2U;
                func_801F5D9C(arg1 + 0xE4, 2);
            }
        } else {
            goto block_32;
        }
    } else {
block_32:
        if ((s32) M2C_FIELD(arg0, u16 *, 4) != 2) {
            if ((s32) M2C_FIELD(arg0, u16 *, 4) >= 3) {
                if ((s32) M2C_FIELD(arg0, u16 *, 4) != 3) {
                    return;
                }
                if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
                    temp_v0_6 = (s16) M2C_FIELD(arg0, u16 *, 0x34);
                    if (temp_v0_6 > 0) {
                        M2C_FIELD(arg0, u16 *, 0x34) = (u16) (temp_v0_6 - 1);
                        M2C_FIELD(arg0, s32 *, 0x30) = 1;
                    } else {
                        M2C_FIELD(arg0, u16 *, 0x34) = -1U;
                        M2C_FIELD(arg0, s32 *, 0x30) = 0;
                    }
                }
                temp_v0_7 = M2C_FIELD(arg0, u16 *, 6) - 1;
                M2C_FIELD(arg0, u16 *, 6) = temp_v0_7;
                if ((temp_v0_7 << 0x10) <= 0) {
                    M2C_FIELD(arg0, u16 *, 4) = 0U;
                    func_801F5D9C(arg1 + 0xE4, 0);
                    goto block_47;
                }
            }
        } else {
            M2C_FIELD(arg0, u16 *, 4) = 3U;
            M2C_FIELD(arg0, u16 *, 6) = (u16) (*M2C_FIELD(arg0, u16 **, 8) - 1);
            func_801F5D9C(arg1 + 0xE4, 3);
            M2C_FIELD(arg0, s8 *, 0x29) = 0;
            M2C_FIELD(arg0, u8 *, 0x28) = 0U;
            M2C_FIELD(arg0, s8 *, 0x2B) = 0;
            M2C_FIELD(arg0, u8 *, 0x2A) = 0U;
            if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
                temp_a0_2 = (s16) M2C_FIELD(arg0, u16 *, 0x34);
                if (temp_a0_2 >= 6) {
                    var_v0_2 = 5;
                    goto block_40;
                }
                var_v0_2 = temp_a0_2 - 1;
                if (temp_a0_2 > 0) {
block_40:
                    M2C_FIELD(arg0, u16 *, 0x34) = var_v0_2;
                    M2C_FIELD(arg0, s32 *, 0x30) = 1;
                    return;
                }
block_47:
                M2C_FIELD(arg0, u16 *, 0x34) = -1U;
                M2C_FIELD(arg0, s32 *, 0x30) = 0;
            }
        }
    }
}
