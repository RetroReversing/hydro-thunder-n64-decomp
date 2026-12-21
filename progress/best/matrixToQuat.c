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

void safeSqrt(f32); /* matched callee */
void *matrixToQuat(void *arg0, void *arg1) {
    f32 unset_f0;
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft3_3;
    f32 temp_ft3_4;
    f32 temp_ft3_5;
    f32 temp_ft3_6;
    f32 temp_ft3_7;
    f32 temp_ft3_8;
    f32 temp_fv1;
    f32 var_fv0;
    s32 var_a0;

    temp_ft1 = M2C_FIELD(arg1, f32 *, 0);
    temp_ft0 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_ft2 = temp_ft1 + temp_ft0;
    temp_fa0 = M2C_FIELD(arg1, f32 *, 0x20);
    temp_fv1 = temp_ft2 + temp_fa0;
    if (temp_fv1 >= 0.0f) {
        safeSqrt(temp_fv1 + 1.0f);
        temp_ft3 = unset_f0;
        temp_ft3_2 = 0.5f / temp_ft3;
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_ft3 * 0.5f);
        M2C_FIELD(arg0, f32 *, 0) = (f32) ((M2C_FIELD(arg1, f32 *, 0x14) - M2C_FIELD(arg1, f32 *, 0x1C)) * temp_ft3_2);
        M2C_FIELD(arg0, f32 *, 4) = (f32) ((M2C_FIELD(arg1, f32 *, 0x18) - M2C_FIELD(arg1, f32 *, 8)) * temp_ft3_2);
        M2C_FIELD(arg0, f32 *, 8) = (f32) ((M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(arg1, f32 *, 0xC)) * temp_ft3_2);
        goto block_18;
    }
    var_a0 = 0;
    if (temp_ft1 < temp_ft0) {
        var_a0 = 1;
    }
    if (*(s32 *)((var_a0 * 4) + ((var_a0 * 0xC) + arg1)) < temp_fa0) {
        var_a0 = 2;
    }
    if (var_a0 == 1) {
        safeSqrt((temp_ft0 - (temp_fa0 + temp_ft1)) + 1.0f);
        temp_ft3_3 = unset_f0;
        temp_ft3_4 = 0.5f / temp_ft3_3;
        var_fv0 = (M2C_FIELD(arg1, f32 *, 0x18) - M2C_FIELD(arg1, f32 *, 8)) * temp_ft3_4;
        M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_ft3_3 * 0.5f);
        M2C_FIELD(arg0, f32 *, 8) = (f32) ((M2C_FIELD(arg1, f32 *, 0x1C) + M2C_FIELD(arg1, f32 *, 0x14)) * temp_ft3_4);
        M2C_FIELD(arg0, f32 *, 0) = (f32) ((M2C_FIELD(arg1, f32 *, 0xC) + M2C_FIELD(arg1, f32 *, 4)) * temp_ft3_4);
        goto block_17;
    }
    if (var_a0 != 0) {
        if (var_a0 == 2) {
            safeSqrt((temp_fa0 - temp_ft2) + 1.0f);
            temp_ft3_5 = unset_f0;
            temp_ft3_6 = 0.5f / temp_ft3_5;
            var_fv0 = (M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(arg1, f32 *, 0xC)) * temp_ft3_6;
            M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_ft3_5 * 0.5f);
            M2C_FIELD(arg0, f32 *, 0) = (f32) ((M2C_FIELD(arg1, f32 *, 8) + M2C_FIELD(arg1, f32 *, 0x18)) * temp_ft3_6);
            M2C_FIELD(arg0, f32 *, 4) = (f32) ((M2C_FIELD(arg1, f32 *, 0x1C) + M2C_FIELD(arg1, f32 *, 0x14)) * temp_ft3_6);
            goto block_17;
        }
        return arg0;
    }
    safeSqrt((temp_ft1 - (temp_ft0 + temp_fa0)) + 1.0f);
    temp_ft3_7 = unset_f0;
    temp_ft3_8 = 0.5f / temp_ft3_7;
    var_fv0 = (M2C_FIELD(arg1, f32 *, 0x14) - M2C_FIELD(arg1, f32 *, 0x1C)) * temp_ft3_8;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_ft3_7 * 0.5f);
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((M2C_FIELD(arg1, f32 *, 0xC) + M2C_FIELD(arg1, f32 *, 4)) * temp_ft3_8);
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((M2C_FIELD(arg1, f32 *, 8) + M2C_FIELD(arg1, f32 *, 0x18)) * temp_ft3_8);
block_17:
    M2C_FIELD(arg0, f32 *, 0xC) = var_fv0;
block_18:
    return arg0;
}
