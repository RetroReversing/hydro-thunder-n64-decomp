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

M2C_UNK func_801F5D9C(void *, M2C_UNK);
M2C_UNK func_802009F0(void *, s32);
s32 lerpAngle16(u16, s32, M2C_UNK);

void func_801D5C88(void *arg0, void *arg1) {
    M2C_UNK var_a1_2;
    f32 temp_fv1;
    s32 temp_a0_2;
    s32 temp_v0_2;
    s32 var_a1;
    u16 temp_a0;
    u16 temp_v0;
    u16 temp_v0_3;
    s32 temp_v1;
    void *var_a0;

    if (M2C_FIELD(arg1, f32 *, 0x1C) > 0.0f) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 8);
        if (temp_v1 != 3) {
            if (temp_v1 != 1) {
                if (temp_v1 >= 2) {
                    if (temp_v1 != 2) {
                        return;
                    }
                    temp_fv1 = M2C_FIELD(arg1, f32 *, 0x38) * -3640.8335f;
                    var_a1 = (u32) temp_fv1;
                    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (lerpAngle16(M2C_FIELD(arg0, u16 *, 0x22), var_a1 & 0xFFFF, 0x3E4CCCCD) & 0xFFFF);
                    return;
                }
                var_a0 = arg1 + 0xE4;
                if (temp_v1 != 0) {
                    return;
                }
                var_a1_2 = 1;
                M2C_FIELD(arg0, u16 *, 8) = 1U;
                M2C_FIELD(arg0, u16 *, 0xA) = 1U;
                M2C_FIELD(arg0, s32 *, 0x20) = 0;
                M2C_FIELD(arg0, s8 *, 0x26) = 0;
                goto block_34;
            }
            temp_v0 = M2C_FIELD(arg0, u16 *, 0xA) + 1;
            M2C_FIELD(arg0, u16 *, 0xA) = temp_v0;
            temp_a0 = *M2C_FIELD(arg0, u16 **, 0xC);
            if ((s16) temp_v0 >= (s32) temp_a0) {
                func_802009F0(arg1 + 0x18, M2C_FIELD(arg1, s32 *, 0) & 2);
                var_a0 = arg1 + 0xE4;
                var_a1_2 = 2;
                M2C_FIELD(arg0, u16 *, 8) = 2U;
                M2C_FIELD(arg0, s8 *, 0x26) = 5;
                goto block_34;
            }
            if ((s16) temp_v0 == (temp_a0 - 5)) {
                M2C_FIELD(arg0, s8 *, 0x26) = 2;
            }
        } else {
            goto block_22;
        }
    } else {
block_22:
        if (M2C_FIELD(arg0, u16 *, 8) != 2) {
            if (M2C_FIELD(arg0, u16 *, 8) >= 3) {
                if (M2C_FIELD(arg0, u16 *, 8) != 3) {
                    return;
                }
                temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x20);
                if (temp_a0_2 >= 0x51) {
                    temp_v0_2 = lerpAngle16(temp_a0_2 & 0xFFFF, 0, 0x3E4CCCCD) & 0xFFFF;
                    M2C_FIELD(arg0, s32 *, 0x20) = temp_v0_2;
                    if (temp_v0_2 < 0x51) {
                        M2C_FIELD(arg0, s32 *, 0x20) = 0;
                        return;
                    }
                    return;
                }
                M2C_FIELD(arg0, s32 *, 0x20) = 0;
                temp_v0_3 = M2C_FIELD(arg0, u16 *, 0xA) - 1;
                M2C_FIELD(arg0, u16 *, 0xA) = temp_v0_3;
                var_a0 = arg1 + 0xE4;
                if ((temp_v0_3 << 0x10) <= 0) {
                    M2C_FIELD(arg0, u16 *, 8) = 0U;
                    var_a1_2 = 0;
                    goto block_34;
                }
            }
        } else {
            var_a0 = arg1 + 0xE4;
            M2C_FIELD(arg0, u16 *, 8) = 3U;
            var_a1_2 = 3;
            M2C_FIELD(arg0, s8 *, 0x26) = 3;
            M2C_FIELD(arg0, u16 *, 0xA) = (u16) (*M2C_FIELD(arg0, u16 **, 0xC) - 1);
block_34:
            func_801F5D9C(var_a0, var_a1_2);
        }
    }
}
