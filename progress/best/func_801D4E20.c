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

s32 func_801D4E20(void *arg0) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 6);
    switch (temp_v1) {
    case 0x0:
    case 0x1:
    case 0x2:
    case 0x3:
    case 0x4:
    case 0x5:
    case 0x6:
    case 0x7:
    case 0x8:
    case 0x9:
    case 0xA:
    case 0xB:
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x1C:
        temp_ft0 = M2C_FIELD(arg0, f32 *, 0x10);
        temp_ft0_2 = temp_ft0 + ((temp_ft0 * (1.0f - temp_ft0) * 0.180728f) + 0.01f);
        M2C_FIELD(arg0, f32 *, 0x10) = temp_ft0_2;
        M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_ft0_2 * -1.757f);
block_14:
        M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) + 1);
        return 0;
    case 0x1D:
        M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
        M2C_FIELD(arg0, f32 *, 8) = -1.8069999f;
        goto block_14;
    case 0x1E:
        M2C_FIELD(arg0, f32 *, 8) = -1.717f;
        goto block_14;
    case 0x1F:
        M2C_FIELD(arg0, f32 *, 8) = -1.787f;
        goto block_14;
    case 0x20:
        M2C_FIELD(arg0, f32 *, 8) = -1.742f;
        goto block_14;
    case 0x21:
        M2C_FIELD(arg0, f32 *, 8) = -1.757f;
        goto block_14;
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2A:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x2E:
    case 0x2F:
    case 0x30:
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x10) + 0.06666667f;
        M2C_FIELD(arg0, f32 *, 0x10) = temp_fv0;
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_fv0 * -3.0f);
        goto block_14;
    case 0x31:
        M2C_FIELD(arg0, f32 *, 0xC) = -3.05f;
        goto block_14;
    case 0x32:
        M2C_FIELD(arg0, f32 *, 0xC) = -2.965f;
        goto block_14;
    case 0x33:
        M2C_FIELD(arg0, f32 *, 0xC) = -3.015f;
        goto block_14;
    case 0x34:
        M2C_FIELD(arg0, f32 *, 0xC) = -3.0f;
        goto block_14;
    default:
        return 1;
    }
}
