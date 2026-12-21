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

f32 func_80232B98(f32, f32, M2C_UNK *, f32, M2C_UNK); /* extern */
extern M2C_UNK D_80264E80;
extern M2C_UNK D_80264E84;
extern M2C_UNK D_80272F50;

s32 atan2Angle16(f32 arg0, f32 arg1) {
    f32 temp_fv0;
    f32 var_fa0;
    f32 var_fa1;
    s32 temp_v0;
    s32 var_s0;

    var_fa0 = arg0;
    var_fa1 = arg1;
    var_s0 = 0;
    if (var_fa1 < 0.0f) {
        var_s0 = 2;
        var_fa1 = -var_fa1;
    }
    if (var_fa0 < 0.0f) {
        var_s0 += 4;
        var_fa0 = -var_fa0;
    }
    temp_fv0 = var_fa1;
    if (var_fa1 < var_fa0) {
        var_fa1 = var_fa0;
        var_fa0 = temp_fv0;
        var_s0 += 1;
    }
    if (var_fa1 == 0.0f) {
        return (var_s0 >= 4) << 0xE;
    }
    temp_v0 = var_s0 * 2;
    return (s32) (func_80232B98(var_fa0, var_fa1, &D_80272F50, (var_fa0 / var_fa1) * 128.0f, 0x81) * *(&D_80264E80 + temp_v0)) + *(&D_80264E84 + temp_v0);
}
