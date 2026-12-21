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

void func_802324F8(void *arg0, void *arg1, void *arg2) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 var_t0;
    void *var_a2;
    void *var_a3;
    void *var_v1;

    temp_fv1 = M2C_FIELD(arg2, f32 *, 0x60);
    temp_ft0 = M2C_FIELD(arg2, f32 *, 0x64);
    var_t0 = 0;
    var_a3 = arg0;
    var_a2 = arg0;
    var_v1 = arg1;
    __repair_rows: {
        M2C_FIELD(var_a2, f32 *, 0) = (f32) (M2C_FIELD(var_v1, f32 *, 0) * temp_fv1);
        M2C_FIELD(var_a2, f32 *, 4) = (f32) (M2C_FIELD(var_v1, f32 *, 4) * temp_fv1);
        M2C_FIELD(var_a2, f32 *, 8) = (f32) (M2C_FIELD(var_v1, f32 *, 8) * temp_fv1);
        M2C_FIELD(var_a2, f32 *, 0x30) = (f32) (M2C_FIELD(var_v1, f32 *, 0x30) * temp_ft0);
        M2C_FIELD(var_a2, f32 *, 0x34) = (f32) (M2C_FIELD(var_v1, f32 *, 0x34) * temp_ft0);
        temp_fv0 = M2C_FIELD(var_v1, f32 *, 0x38) * temp_ft0;
        var_t0 += 1;
        var_v1 += 0xC;
        M2C_FIELD(var_a2, f32 *, 0x38) = temp_fv0;
        M2C_FIELD(var_a3, f32 *, 0x54) = 0.0f;
        M2C_FIELD(var_a3, f32 *, 0x24) = 0.0f;
        var_a3 += 4;
        var_a2 += 0xC;
    }
if (var_t0 < 3) goto __repair_rows;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) (M2C_FIELD(arg1, f32 *, 0x60) * temp_fv1);
    M2C_FIELD(arg0, s32 *, 0x68) = 2;
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) (M2C_FIELD(arg1, f32 *, 0x64) * temp_ft0);
}
