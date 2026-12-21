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

void *func_8022FFB8(void *arg0) {
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_fv1;
    s32 var_a1;
    void *var_v1;

    var_a1 = 0;
    var_v1 = arg0;
    __repair_rows: {
        temp_ft1 = M2C_FIELD(var_v1, f32 *, 0x30);
        temp_ft0 = M2C_FIELD(var_v1, f32 *, 0x3C);
        temp_fv1 = M2C_FIELD(var_v1, f32 *, 0x48);
        M2C_FIELD(var_v1, f32 *, 0x30) = (f32) M2C_FIELD(var_v1, f32 *, 0);
        M2C_FIELD(var_v1, f32 *, 0x3C) = (f32) M2C_FIELD(var_v1, f32 *, 0xC);
        M2C_FIELD(var_v1, f32 *, 0x48) = (f32) M2C_FIELD(var_v1, f32 *, 0x18);
        temp_ft2 = M2C_FIELD(var_v1, f32 *, 0x24);
        var_a1 += 1;
        M2C_FIELD(var_v1, f32 *, 0) = temp_ft1;
        M2C_FIELD(var_v1, f32 *, 0xC) = temp_ft0;
        M2C_FIELD(var_v1, f32 *, 0x18) = temp_fv1;
        M2C_FIELD(var_v1, f32 *, 0x24) = (f32) M2C_FIELD(var_v1, f32 *, 0x54);
        M2C_FIELD(var_v1, f32 *, 0x54) = temp_ft2;
        var_v1 += 4;
    }
if (var_a1 < 3) goto __repair_rows;
    temp_ft2_2 = M2C_FIELD(arg0, f32 *, 0x60);
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(arg0, f32 *, 0x64);
    M2C_FIELD(arg0, f32 *, 0x64) = temp_ft2_2;
    return arg0;
}
