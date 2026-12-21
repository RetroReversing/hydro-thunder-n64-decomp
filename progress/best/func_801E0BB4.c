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

f32 func_801E0BB4(void *arg0, void *arg1, s32 arg2) {
    f32 var_ft0;
    f32 var_fv0;
    f32 var_fv1;

    if (arg2 != 1) {
        if (arg2 != 0) {
            if (arg2 != 2) {
                return 0.0f;
            }
            var_fv1 = M2C_FIELD(arg0, f32 *, 0x1D8);
            var_ft0 = M2C_FIELD(arg0, f32 *, 0x1DC);
            goto block_7;
        }
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x1CC);
        var_ft0 = M2C_FIELD(arg0, f32 *, 0x1C8);
        M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x1C4);
        { M2C_FIELD(arg1, f32 *, 4) = var_ft0;
    return var_fv0; }
    }
    var_fv1 = M2C_FIELD(arg0, f32 *, 0x1D0);
    var_ft0 = M2C_FIELD(arg0, f32 *, 0x1D4);
block_7:
    var_fv0 = 0.0f;
    M2C_FIELD(arg1, f32 *, 0) = var_fv1;
    M2C_FIELD(arg1, f32 *, 4) = var_ft0;
    return var_fv0;
}
