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

f32 func_801F440C(void *arg0, f32 arg1, f32 arg2) {
    f32 sp0[8];
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 var_v0;
    s32 var_v1;

    temp_ft2 = arg1 - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), f32 *, 0);
    sp0[0] = temp_ft2;
    temp_ft1 = arg2 - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), f32 *, 4);
    sp0[1] = temp_ft1;
    temp_fv1 = arg1 - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), f32 *, 0);
    sp0[2] = temp_fv1;
    temp_ft0 = arg2 - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), f32 *, 4);
    sp0[3] = temp_ft0;
    temp_ft3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), f32 *, 8);
    sp0[5] = temp_ft3;
    temp_fv0_2 = -M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), f32 *, 0xC);
    sp0[4] = temp_fv0_2;
    temp_fv0_3 = -M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), f32 *, 8);
    sp0[7] = temp_fv0_3;
    temp_ft3_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), f32 *, 0xC);
    temp_ft2_2 = (temp_ft2 * temp_fv0_2) + (temp_ft1 * temp_ft3);
    temp_fv1_2 = (temp_fv1 * temp_ft3_2) + (temp_ft0 * temp_fv0_3) + temp_ft2_2;
    var_v0 = 1;
    sp0[6] = temp_ft3_2;
    if (!(temp_fv1_2 > 1e-13f)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(temp_fv1_2 < -1e-13f)) {
        var_v1 = 0;
    }
    if ((var_v0 | var_v1) != 0) {
        temp_fv0 = temp_ft2_2 / temp_fv1_2;
        if (!(temp_fv0 < 0.0f)) {
            if (temp_fv0 > 1.0f) {
                return 1.0f;
            }
            return temp_fv0;
        }
    }
    return 0.0f;
}
