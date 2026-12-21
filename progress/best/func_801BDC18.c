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

M2C_UNK updateEffectEmitter(void *, void *);              /* extern */

void func_801BDC18(void *arg0) {
    f32 var_fv0;
    u16 temp_v1;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    updateEffectEmitter(temp_s0, arg0);
    if (M2C_FIELD(temp_s0, u16 *, 0x42) == 1) {
        M2C_FIELD(temp_s0, f32 *, 0x4C) = 0.1f;
    }
    temp_v1 = M2C_FIELD(temp_s0, u16 *, 0x42);
    if (temp_v1 >= (u32) ((M2C_FIELD(temp_s0, u16 *, 0x40) - 0xF) & 0xFFFF)) {
        { long long phantom_wide = temp_v1; }
        var_fv0 = M2C_FIELD(temp_s0, f32 *, 0x4C) * 0.85f;
    } else if (temp_v1 < 0x10U) {
        { unsigned long long phantom_wide2 = temp_v1; }
        var_fv0 = M2C_FIELD(temp_s0, f32 *, 0x4C) * 1.15f;
    } else {
        var_fv0 = 1.0f;
    }
    M2C_FIELD(temp_s0, f32 *, 0x4C) = var_fv0;
}
