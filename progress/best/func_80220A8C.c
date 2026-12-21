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

f32 safeSqrt(f32);                             /* extern */
M2C_UNK vec3Sub(s32, s32, s32);               /* extern */
M2C_UNK vec3Scale(void *, s32, f32);            /* extern */
M2C_UNK vec3Add(void *, s32);                 /* extern */
M2C_UNK vec3ScaleInPlace(s32, f32);                    /* extern */
M2C_UNK func_80220E38(f32 *, s32 *, void *);        /* extern */

s32 func_80220A8C(s32 *arg0, s32 *arg1, void *arg2, s32 arg3, void *arg4) {
    f32 sp10[3];
    f32 sp20[3];
    s32 *sp34;
    s32 *sp3C;
    void *sp44;
    s32 sp4C;
    f32 sp54;
    f32 sp5C;
    f32 sp64;
    u32 sp6C;
    u32 sp74;
    u32 sp7C;
    u32 sp84;
    s32 sp8C;
    f32 *var_s1;
    f32 *var_s5;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_s4;
    f32 var_fp;
    f32 var_fs5;
    s32 temp_s0;
    s32 var_s7;
    s32 var_v0;
    s32 var_v1;
    u32 temp_a0;
    u32 var_s2;
    u32 var_s6;
    void *var_s0;
    void *var_s3;

    sp34 = arg0;
    sp3C = arg1;
    sp44 = arg2;
    sp4C = arg3;
    var_s5 = M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x14), f32 **, 4);
    temp_a0 = *M2C_FIELD(arg1, u32 **, 0x10);
    var_fs5 = 0.0f;
    sp8C = (*arg0 | M2C_FIELD(arg1, s32 *, 0)) & 8;
    sp84 = temp_a0;
    var_s6 = 0;
    var_fp = 0.0f;
    var_s7 = 0;
    sp7C = *M2C_FIELD(sp34, u32 **, 0x10);
    if (temp_a0 != 0) {
        var_s3 = var_s5 + 8;
        do {
            temp_s4 = *var_s5;
            func_80220E38(sp20, sp3C, var_s5 + 4);
            var_s1 = M2C_FIELD(M2C_FIELD(sp34, M2C_UNK **, 0x14), f32 **, 4);
            var_s2 = 0;
            if (sp7C != 0) {
                var_s0 = var_s1 + 8;
                do {
                    temp_fs0 = M2C_FIELD(var_s0, f32 *, -4) - M2C_FIELD(var_s3, f32 *, -4);
                    temp_fs1 = M2C_FIELD(var_s0, f32 *, 4) - M2C_FIELD(var_s3, f32 *, 4);
                    if (sp8C == 0) {
                        var_fs5 = M2C_FIELD(var_s0, f32 *, 0) - M2C_FIELD(var_s3, f32 *, 0);
                    }
                    temp_fs4 = *var_s1 + temp_s4;
                    temp_fs2 = temp_fs4 * temp_fs4;
                    temp_fs3 = (temp_fs0 * temp_fs0) + (var_fs5 * var_fs5) + (temp_fs1 * temp_fs1);
                    if (temp_fs3 < temp_fs2) {
                        func_80220E38(sp10, sp34, var_s1 + 4);
                        if ((((sp20[0] - sp10[0]) * temp_fs0) + ((sp20[1] - sp10[1]) * var_fs5) + ((sp20[2] - sp10[2]) * temp_fs1)) >= 0.0f) {
                            temp_fv0 = temp_fs2 - temp_fs3;
                            var_v1 = 1;
                            if (!(var_fp < temp_fv0)) {
                                var_v1 = 0;
                            }
                            if ((var_v1 | (var_s7 == 0)) != 0) {
                                var_fp = temp_fv0;
                                var_s7 = 1;
                                sp6C = var_s2;
                                sp74 = var_s6;
                                sp54 = temp_fs3;
                                sp5C = temp_fs4;
                                sp64 = temp_s4;
                            }
                        }
                    }
                    var_s2 += 1;
                    var_s0 += 0x10;
                    var_s1 += 0x10;
                } while (var_s2 < sp7C);
            }
            var_s6 += 1;
            var_s3 += 0x10;
            var_s5 += 0x10;
        } while (var_s6 < sp84);
    }
    var_v0 = 0;
    if (var_s7 != 0) {
        temp_fv0_2 = safeSqrt(sp54);
        if (!(temp_fv0_2 > 0.0f)) {
            return 0;
        }
        temp_fs0_2 = (sp5C - temp_fv0_2) * 0.5f;
        temp_s0 = sp74 * 0x10;
        vec3Sub(sp4C, M2C_FIELD(M2C_FIELD(sp34, M2C_UNK **, 0x14), s32 *, 4) + (sp6C * 0x10) + 4, M2C_FIELD(M2C_FIELD(sp3C, M2C_UNK **, 0x14), s32 *, 4) + temp_s0 + 4);
        vec3ScaleInPlace(sp4C, 1.0f / temp_fv0_2);
        vec3Scale(sp44, sp4C, sp64 - temp_fs0_2);
        vec3Add(sp44, M2C_FIELD(M2C_FIELD(sp3C, M2C_UNK **, 0x14), s32 *, 4) + temp_s0 + 4);
        vec3Scale(arg4, sp4C, temp_fs0_2);
        var_v0 = (M2C_FIELD(arg4, s32 *, 0) | M2C_FIELD(arg4, s32 *, 4) | M2C_FIELD(arg4, s32 *, 8)) != 0;
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
