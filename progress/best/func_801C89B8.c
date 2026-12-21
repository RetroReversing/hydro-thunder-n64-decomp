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

M2C_UNK func_801C8DB4(void *);                      /* extern */

void func_801C89B8(void *arg0, void *arg1) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fv1;
    s32 var_condition_bit;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u8 temp_v0;
    u8 temp_v0_4;
    u8 temp_v1;
    u8 temp_v1_2;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0xA5);
    switch (temp_v1) {
    case 0:
        M2C_FIELD(arg0, u8 *, 0xA5) = 1U;
        M2C_FIELD(arg0, s8 *, 0xA4) = 0;
        M2C_FIELD(arg0, u8 *, 0xA6) = 0U;
        M2C_FIELD(arg0, f32 *, 0xAC) = 0.0f;
        M2C_FIELD(arg0, u16 *, 0xA8) = 0U;
        M2C_FIELD(arg0, u16 *, 0xAA) = 0U;
        break;
    case 3:
        if (M2C_FIELD(arg0, s8 *, 0xA4) != 0) {
            M2C_FIELD(arg0, u8 *, 0xA5) = 8U;
            if ((u8) M2C_FIELD(arg0, u8 *, 0xA6) >= 7U) {
                M2C_FIELD(arg0, u8 *, 0xA6) = 0U;
            }
        } else { 
            M2C_FIELD(arg0, u8 *, 0xA5) = 0U;
        }
        break;
    case 4:
        if ((M2C_FIELD(arg1, s32 *, 0x44) & 2) && (M2C_FIELD(arg1, f32 *, 0x24) == 0.0f)) {
            M2C_FIELD(arg0, s8 *, 0xA4) = 1;
            M2C_FIELD(arg0, u8 *, 0xA6) = 0U;
            M2C_FIELD(arg0, u8 *, 0xA5) = 5U;
            M2C_FIELD(arg0, f32 *, 0xAC) = 0.25f;
        }
        break;
    case 5:
        if ((M2C_FIELD(arg1, s32 *, 0x44) & 2) && (M2C_FIELD(arg1, f32 *, 0x24) == 0.0f)) {
            temp_v0 = M2C_FIELD(arg0, u8 *, 0xA6) + 1;
            M2C_FIELD(arg0, u8 *, 0xA6) = temp_v0;
            if ((u32) (temp_v0 & 0xFF) >= 7U) {
                M2C_FIELD(arg0, u8 *, 0xA5) = 7U;
                M2C_FIELD(arg0, u16 *, 0xAA) = 0U;
                M2C_FIELD(arg0, f32 *, 0xAC) = 0.75f;
            }
            temp_fv0 = M2C_FIELD(arg0, f32 *, 0xAC) * 1.25f;
            var_fv1 = 0.75f;
            var_condition_bit = temp_fv0 >= 0.75f;
            M2C_FIELD(arg0, f32 *, 0xAC) = temp_fv0;
block_19:
            if (var_condition_bit) {
                M2C_FIELD(arg0, f32 *, 0xAC) = var_fv1;
            }
        } else {
            M2C_FIELD(arg0, u8 *, 0xA6) = (u8) (M2C_FIELD(arg0, u8 *, 0xA6) + 1);
            M2C_FIELD(arg0, f32 *, 0xAC) = (f32) (M2C_FIELD(arg0, f32 *, 0xAC) * 0.75f);
            if ((u8) M2C_FIELD(arg0, u8 *, 0xA6) < 7U) {
                M2C_FIELD(arg0, u8 *, 0xA5) = 6U;
            } else {
            case 2:
 
                M2C_FIELD(arg0, s8 *, 0xA4) = 0;
                M2C_FIELD(arg0, u8 *, 0xA6) = 0U;
                M2C_FIELD(arg0, u8 *, 0xA5) = 4U;
                M2C_FIELD(arg0, f32 *, 0xAC) = 0.0f;
            }
        }
        break;
    case 6:
        M2C_FIELD(arg0, u8 *, 0xA6) = (u8) (M2C_FIELD(arg0, u8 *, 0xA6) + 1);
        M2C_FIELD(arg0, f32 *, 0xAC) = (f32) (M2C_FIELD(arg0, f32 *, 0xAC) * 0.75f);
        if ((M2C_FIELD(arg1, s32 *, 0x44) & 2) && (M2C_FIELD(arg1, f32 *, 0x24) == 0.0f)) {
            var_fv1 = 0.25f;
            var_condition_bit = M2C_FIELD(arg0, f32 *, 0xAC) < 0.25f;
            M2C_FIELD(arg0, u8 *, 0xA5) = 5U;
            goto block_19;
        }
        if ((u8) M2C_FIELD(arg0, u8 *, 0xA6) >= 7U) {
            M2C_FIELD(arg0, s8 *, 0xA4) = 0;
                M2C_FIELD(arg0, u8 *, 0xA6) = 0U;
                M2C_FIELD(arg0, u8 *, 0xA5) = 4U;
                M2C_FIELD(arg0, f32 *, 0xAC) = 0.0f;
        }
        break;
    case 7:
        if (M2C_FIELD(arg0, u16 *, 0xAA) == 0) {
            temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xA8) + 1;
            M2C_FIELD(arg0, u16 *, 0xA8) = temp_v0_2;
            if ((u32) (temp_v0_2 & 0xFFFF) >= 3U) {
                M2C_FIELD(arg0, u16 *, 0xA8) = 3U;
                M2C_FIELD(arg0, u16 *, 0xAA) = 1U;
            }
        } else {
            temp_v0_3 = M2C_FIELD(arg0, u16 *, 0xA8) - 1;
            M2C_FIELD(arg0, u16 *, 0xA8) = temp_v0_3;
            if (!(temp_v0_3 & 0xFFFF)) {
                M2C_FIELD(arg0, u16 *, 0xA8) = 0U;
                M2C_FIELD(arg0, u16 *, 0xAA) = 0U;
            }
        }
        temp_v0_4 = M2C_FIELD(arg0, u8 *, 0xA6) + 1;
        M2C_FIELD(arg0, u8 *, 0xA6) = temp_v0_4;
        if ((u32) (temp_v0_4 & 0xFF) >= 0x11U) {
            M2C_FIELD(arg0, u8 *, 0xA6) = 7U;
        }
        if (!(M2C_FIELD(arg1, s32 *, 0x44) & 2) || (M2C_FIELD(arg1, f32 *, 0x24) != 0.0f)) {
            M2C_FIELD(arg0, u8 *, 0xA6) = 0U;
            M2C_FIELD(arg0, u8 *, 0xA5) = 6U;
        }
        break;
    case 8:
        temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0xAC) * 0.75f;
        M2C_FIELD(arg0, f32 *, 0xAC) = temp_fv0_2;
        if (temp_fv0_2 <= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0xAC) = 0.0f;
        }
        temp_v1_2 = M2C_FIELD(arg0, u8 *, 0xA6);
        if (temp_v1_2 < 6U) {
            M2C_FIELD(arg0, u8 *, 0xA6) = (u8) (temp_v1_2 + 1);
        } else {
            M2C_FIELD(arg0, s8 *, 0xA4) = 0;
            M2C_FIELD(arg0, u8 *, 0xA5) = 0U;
        }
        break;
    }
    if ((M2C_FIELD(arg1, u16 *, 0x5A) == 3) && !(M2C_FIELD(arg1, s32 *, 0) & 4)) {
        func_801C8DB4(arg1);
    }
}
