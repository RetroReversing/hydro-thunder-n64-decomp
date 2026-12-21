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

M2C_UNK setMatrixFromAngles(void *, s32, s32, s32);       /* extern */
f32 vec2LengthSafe(f32 *);                           /* extern */
f32 sampleSurfaceHeight(s32, f32, f32);                   /* extern */
s32 findCellAtPoint(s32, f32, f32);                   /* extern */
s32 atan2Angle16(f32, f32);                        /* extern */

void func_801ADFB8(void *arg0, f32 arg1, f32 arg2, void *arg3) {
    f32 sp10[2];
    f32 sp18[2];
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 var_fv0;
    s32 temp_v0;
    void *temp_s0;

    temp_fa0 = M2C_FIELD(arg0, f32 *, 0x48);
    sp10[0] = temp_fa0;
    temp_fa1 = M2C_FIELD(arg0, f32 *, 0x50);
    sp10[1] = temp_fa1;
    temp_v0 = atan2Angle16(temp_fa0, temp_fa1);
    temp_s0 = arg0 + 0x24;
    sp18[0] = M2C_FIELD(arg3, f32 *, 0);
    sp18[1] = M2C_FIELD(arg3, f32 *, 8);
    if (arg2 > 0.0f) {
        temp_ft1 = arg2 * 1.5f;
        temp_ft0 = sp18[0] + (temp_ft1 * sp10[0]);
        temp_fv0 = sp18[1] + (temp_ft1 * sp10[1]);
        sp18[0] = temp_ft0;
        sp18[1] = temp_fv0;
        sp18[0] = temp_ft0 * 0.94f;
        sp18[1] = temp_fv0 * 0.94f;
        var_fv0 = vec2LengthSafe(sp18);
    } else {
        temp_ft0_2 = sp18[0] + (0.0f * sp10[0]);
        temp_fv0_2 = sp18[1] + (0.0f * sp10[1]);
        sp18[0] = temp_ft0_2;
        sp18[1] = temp_fv0_2;
        sp18[0] = temp_ft0_2 * 0.94f;
        sp18[1] = temp_fv0_2 * 0.94f;
        var_fv0 = vec2LengthSafe(sp18);
    }
    M2C_FIELD(arg3, f32 *, 0) = sp18[0];
    M2C_FIELD(arg3, f32 *, 8) = sp18[1];
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) + sp18[0]);
    temp_ft0_3 = M2C_FIELD(temp_s0, f32 *, 8) + sp18[1];
    M2C_FIELD(temp_s0, f32 *, 8) = temp_ft0_3;
    temp_fs1 = var_fv0 * 20.454544f;
    temp_fs0 = M2C_FIELD(temp_s0, f32 *, 4);
    temp_ft0_4 = sampleSurfaceHeight(findCellAtPoint(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, f32 *, 0x24), temp_ft0_3), M2C_FIELD(arg0, f32 *, 0x24), M2C_FIELD(temp_s0, f32 *, 8)) + (temp_fs1 * 0.02f);
    if (!(temp_fs0 < (temp_ft0_4 + 0.1f))) {
        if ((temp_ft0_4 - 0.1f) < temp_fs0) {
            temp_fv0_3 = M2C_FIELD(arg3, f32 *, 4) - 0.125f;
            M2C_FIELD(arg3, f32 *, 4) = temp_fv0_3;
            M2C_FIELD(temp_s0, f32 *, 4) = (f32) (M2C_FIELD(temp_s0, f32 *, 4) + temp_fv0_3);
        }
    } else {
        M2C_FIELD(temp_s0, f32 *, 4) = (f32) (M2C_FIELD(temp_s0, f32 *, 4) + ((temp_ft0_4 - temp_fs0) * 0.25f));
        M2C_FIELD(arg3, f32 *, 4) = 0.0f;
    }
    temp_fv1 = temp_ft0_4 - 10.0f;
    if (M2C_FIELD(temp_s0, f32 *, 4) < temp_fv1) {
        M2C_FIELD(temp_s0, f32 *, 4) = temp_fv1;
    }
    setMatrixFromAngles(arg0 + 0x24, temp_v0 + (s32) (arg1 * 1000.0f), (s32) (temp_fs1 * -14.0f), (s32) (arg1 * temp_fs1 * -40.0f));
}
