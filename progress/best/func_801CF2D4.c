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

void func_801CF2D4(void *arg0, void *arg1) {
    M2C_UNK var_a1_2;
    f32 temp_fv1;
    s32 temp_a0;
    s32 temp_v0_2;
    s32 var_a1;
    u16 temp_v0;
    u16 temp_v0_3;
    s32 temp_v1;
    void *var_a0;

    if (M2C_FIELD(arg1, f32 *, 0x1C) > 0.0f) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x26);
        if (temp_v1 != 3) {
            if (temp_v1 != 1) {
                if (temp_v1 >= 2) {
                    if (temp_v1 != 2) {
                        return;
                    }
                    temp_fv1 = M2C_FIELD(arg1, f32 *, 0x38) * -4004.9167f;
                    var_a1 = (u32) temp_fv1;
                    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (lerpAngle16(M2C_FIELD(arg0, u16 *, 0xE), var_a1 & 0xFFFF, 0x3E4CCCCD) & 0xFFFF);
                    return;
                }
                var_a0 = arg1 + 0xE4;
                if (temp_v1 != 0) {
                    return;
                }
                var_a1_2 = 1;
                M2C_FIELD(arg0, u16 *, 0x26) = 1U;
                M2C_FIELD(arg0, u16 *, 0x24) = 1U;
                M2C_FIELD(arg0, s32 *, 0xC) = 0;
                goto block_32;
            }
            temp_v0 = M2C_FIELD(arg0, u16 *, 0x24) + 1;
            M2C_FIELD(arg0, u16 *, 0x24) = temp_v0;
            if ((s16) temp_v0 >= (s32) *M2C_FIELD(arg0, u16 **, 0x10)) {
                func_802009F0(arg1 + 0x18, M2C_FIELD(arg1, s32 *, 0) & 2);
                var_a0 = arg1 + 0xE4;
                var_a1_2 = 2;
                M2C_FIELD(arg0, u16 *, 0x26) = 2U;
                goto block_32;
            }
        } else {
            goto block_20;
        }
    } else {
block_20:
        if (M2C_FIELD(arg0, u16 *, 0x26) != 2) {
            if (M2C_FIELD(arg0, u16 *, 0x26) >= 3) {
                if (M2C_FIELD(arg0, u16 *, 0x26) != 3) {
                    return;
                }
                temp_a0 = M2C_FIELD(arg0, s32 *, 0xC);
                if (temp_a0 >= 0x51) {
                    temp_v0_2 = lerpAngle16(temp_a0 & 0xFFFF, 0, 0x3E4CCCCD) & 0xFFFF;
                    M2C_FIELD(arg0, s32 *, 0xC) = temp_v0_2;
                    if (temp_v0_2 < 0x51) {
                        M2C_FIELD(arg0, s32 *, 0xC) = 0;
                        return;
                    }
                    return;
                }
                M2C_FIELD(arg0, s32 *, 0xC) = 0;
                temp_v0_3 = M2C_FIELD(arg0, u16 *, 0x24) - 1;
                M2C_FIELD(arg0, u16 *, 0x24) = temp_v0_3;
                var_a0 = arg1 + 0xE4;
                if ((temp_v0_3 << 0x10) <= 0) {
                    M2C_FIELD(arg0, u16 *, 0x26) = 0U;
                    var_a1_2 = 0;
                    goto block_32;
                }
            }
        } else {
            M2C_FIELD(arg0, u16 *, 0x26) = 3U;
            var_a0 = arg1 + 0xE4;
            var_a1_2 = 3;
            M2C_FIELD(arg0, u16 *, 0x24) = (u16) (*M2C_FIELD(arg0, u16 **, 0x10) - 1);
block_32:
            func_801F5D9C(var_a0, var_a1_2);
        }
    }
}
