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

void func_8020116C(void *arg0, void *arg1) {
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs3;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;

    temp_fv1 = M2C_FIELD(arg1, f32 *, 4);
    temp_ft1 = 2.0f * temp_fv1;
    temp_fv0 = 2.0f * M2C_FIELD(arg1, f32 *, 0xC);
    temp_fs3 = temp_fv0 * temp_fv1;
    temp_ft2 = M2C_FIELD(arg1, f32 *, 8);
    temp_ft0 = M2C_FIELD(arg1, f32 *, 0);
    temp_fs0 = temp_fv0 * temp_ft2;
    temp_ft3 = 2.0f * temp_ft0;
    temp_fv1_2 = temp_ft3 * temp_fv1;
    temp_fa1 = temp_ft3 * temp_ft2;
    temp_ft3_2 = temp_ft3 * temp_ft0;
    temp_ft5 = 1.0f - (temp_ft1 * temp_fv1);
    temp_fv0_2 = temp_fv0 * temp_ft0;
    temp_ft1_2 = temp_ft1 * temp_ft2;
    temp_ft4 = 2.0f * temp_ft2 * temp_ft2;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_fv1_2 - temp_fs0);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) (temp_fa1 + temp_fs3);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_fv1_2 + temp_fs0);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (temp_ft1_2 - temp_fv0_2);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_fa1 - temp_fs3);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (temp_ft1_2 + temp_fv0_2);
    M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_ft5 - temp_ft4);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((1.0f - temp_ft3_2) - temp_ft4);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (temp_ft5 - temp_ft3_2);
}
