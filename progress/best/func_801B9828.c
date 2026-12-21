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

M2C_UNK func_801B9724(s32, f32 *, f32 *, f32);      /* extern */
f32 func_80202E5C(M2C_UNK, u32);                    /* extern */
M2C_UNK rotateVec2ByAngle(f32 *, s32);                  /* extern */
M2C_UNK copyVec3(s32, f32 *);                  /* extern */
f32 sampleSurfaceHeight(s32, f32, f32);                   /* extern */
M2C_UNK func_80221604(s32, s32);                    /* extern */
extern M2C_UNK D_80000001;
extern M2C_UNK D_80268DF8;
extern M2C_UNK D_80268DFC;
extern M2C_UNK D_8027550C;

u32 func_801B9828(void *arg0, s32 arg1, u32 arg2) {
    s32 term;
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[2];
    u32 sp3C;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s5;
    s32 var_v0;
    u32 var_s3;
    void *temp_s0_4;
    void *temp_s2;

    sp3C = arg2;
    temp_fv1 = func_80202E5C(1, 3U) * 19.0f;
    if (temp_fv1 >= 2.1474836e9f) {
        var_s5 = (s32) (temp_fv1 - 2.1474836e9f) | (s32) &D_80000001;
        var_s1 = var_s5;
    } else {
        var_s5 = (s32) temp_fv1;
        var_s1 = var_s5;
    }
    var_s3 = 0;
    var_v0 = var_s1 * 2;
    do {
        temp_s0 = (((var_v0 + var_s1) * 4) - var_s1) * 0x10;
        temp_s2 = arg1 + temp_s0;
        temp_v1 = M2C_FIELD(temp_s2, s32 *, 8);
        if (temp_v1 & 1) {
            M2C_FIELD(temp_s2, s32 *, 8) = (s32) (temp_v1 ^ 1);
            temp_fs0 = func_80202E5C(1, (u32) var_s1);
            temp_fv1_2 = temp_fs0 * 65535.0f;
            sp30[0] = 0.0f;
            sp30[1] = 13.0f;
            rotateVec2ByAngle(sp30, (s32) temp_fv1_2);
            term = temp_s0 + 8;
            temp_s0_2 = arg1 + term;
            sp20[1] = M2C_FIELD(&D_8027550C, f32 *, 4);
            sp20[0] = M2C_FIELD(&D_8027550C, f32 *, 0) + sp30[0];
            sp20[2] = M2C_FIELD(&D_8027550C, f32 *, 8) + sp30[1];
            copyVec3(temp_s0_2 + 0x24, sp20);
            func_80221604(temp_s0_2, M2C_FIELD(arg0, s32 *, 0x7C));
            temp_v0 = var_s1 * 8;
            temp_fv0 = *(&D_80268DF8 + temp_v0);
            temp_fs1 = *(&D_80268DFC + temp_v0);
            sp10[0] = temp_fv0;
            temp_s0_3 = var_s1 * 0x14;
            sp10[1] = sampleSurfaceHeight(M2C_FIELD(arg0, s32 *, 0x7C), temp_fv0, temp_fs1);
            sp10[2] = temp_fs1;
            func_801B9724(arg1 + (temp_s0_3 + 0xDC8), sp20, sp10, temp_fs0);
            var_s3 += 1;
            temp_s0_4 = arg1 + temp_s0_3;
            M2C_FIELD(temp_s2, f32 *, 0x5C) = (f32) ((temp_fs0 + 0.5f) * 2.75f);
            M2C_FIELD(temp_s0_4, s32 *, 0xDD8) = 0;
            M2C_FIELD(temp_s0_4, s32 *, 0xDD4) = (s32) (2.0f * (temp_fs0 - 0.5f) * 7500.0f);
        }
        var_s1 &= -((u32) var_s1 < 0x14U);
        var_v0 = var_s1 * 2;
    } while ((var_s1 != var_s5) & (var_s3 < sp3C));
    return var_s3;
}
