/* Partial candidate from function #1271310320157 in project #296; rechecked locally. */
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

f64 libmFrexp(M2C_UNK, s32 *);                      /* extern */
f64 libmMathError(M2C_UNK, M2C_UNK *, f32, f64);    /* extern */
f64 logCordic(f64);                                 /* extern */
extern f64 D_802739B8;
extern f64 D_802739C0;

f64 func_802521A0(f64 arg0, f32 arg1) {
    f32 unset_f1;
    s32 sp20[4];
    s32 sp28;
    M2C_UNK var_a0;
    f64 temp_f0;
    f64 temp_f0_2;

    { long long phantom_wide = sp28; }
    if (arg0 < unset_f1) {
        var_a0 = 1;
        goto block_4;
    }
    var_a0 = 3;
    if (arg0 == unset_f1) {
        sp20[2] = 0xFFF00000;
        sp20[3] = 0;
block_4:
        return libmMathError(var_a0, "log", arg1, arg0);
    }
    if (arg0 == D_802739B8) {
        return 0.0;
    }
    temp_f0_2 = logCordic(libmFrexp(3, &sp28));
    sp20[2] = temp_f0_2;
    temp_f0_2 = ((f64) sp28 * D_802739C0) + temp_f0_2;
    (void)&temp_f0;
    temp_f0 = temp_f0_2;
    sp20[2] = temp_f0;
    return temp_f0;
}
