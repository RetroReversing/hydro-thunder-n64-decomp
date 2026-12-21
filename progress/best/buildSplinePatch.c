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

M2C_UNK func_801EEA90(f32, f32, f32 *);             /* extern */

s32 buildSplinePatch(s32 arg0, void *arg1, void *arg2, f32 arg3, f32 arg4) {
    f32 sp10[9];
    f32 sp3C;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1_3;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_fs2_3;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft3;
    f32 temp_ft5;
    f32 temp_fv1;
    f32 temp_v0;
    f32 temp_v1;

    temp_fs2 = M2C_FIELD(arg1, f32 *, 0);
    temp_fs1 = M2C_FIELD(arg1, f32 *, 4);
    temp_ft1 = arg3 * 0.33333334f;
    temp_v1 = M2C_FIELD(arg2, f32 *, 0);
    temp_v0 = M2C_FIELD(arg2, f32 *, 4);
    temp_fv1 = M2C_FIELD(arg2, f32 *, 8);
    temp_ft0 = M2C_FIELD(arg1, f32 *, 8);
    temp_ft3 = arg4 - arg3;
    temp_fa0 = temp_ft3 + (2.0f * arg3);
    sp3C = temp_ft0 * temp_fv1 * ((temp_ft3 * 0.16666667f) + temp_ft1);
    temp_ft5 = ((temp_fs1 * temp_fs1) + (temp_fs1 * temp_v0) + (temp_v0 * temp_v0)) * temp_fa0 * 0.16666667f;
    temp_fa1 = (temp_ft0 * temp_ft0 * ((temp_ft3 * 0.083333336f) + temp_ft1)) + sp3C + (temp_fv1 * temp_fv1 * ((temp_ft3 * 0.25f) + temp_ft1));
    temp_fs0 = ((temp_fs2 * temp_fs2) + (temp_fs2 * temp_v1) + (temp_v1 * temp_v1)) * temp_fa0 * 0.16666667f;
    temp_fa1_2 = ((temp_ft0 * temp_ft3) + (temp_ft0 * 3.0f * arg3) + (2.0f * temp_fv1 * temp_ft3) + (temp_fv1 * 3.0f * arg3)) * -0.083333336f;
    temp_fs2_2 = temp_fs2 + temp_v1;
    temp_fs2_3 = temp_fa1_2 * temp_fs2_2;
    temp_fs1_2 = temp_fs1 + temp_v0;
    temp_fa0_2 = temp_fa0 * -0.125f * temp_fs2_2 * temp_fs1_2;
    sp10[0] = temp_ft5 + temp_fa1;
    temp_fs1_3 = temp_fa1_2 * temp_fs1_2;
    sp10[4] = temp_fs0 + temp_fa1;
    sp10[8] = temp_fs0 + temp_ft5;
    sp10[6] = temp_fs2_3;
    sp10[2] = temp_fs2_3;
    sp10[3] = temp_fa0_2;
    sp10[1] = temp_fa0_2;
    sp10[7] = temp_fs1_3;
    sp10[5] = temp_fs1_3;
    func_801EEA90(temp_fa0_2, temp_fa1_2, sp10);
    return arg0;
}
