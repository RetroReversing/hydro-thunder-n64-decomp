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

void * vec3Add(void *, void *); /* matched callee */
void * normalizeVec3OrAxisX(void *); /* matched callee */
void * findCellAtPoint(s32, f32, f32); /* matched callee */
M2C_UNK mat3MulVec3(void *, s32, f32 *);          /* extern */
M2C_UNK vec3Scale(M2C_UNK *, f32 *, M2C_UNK);   /* extern */
M2C_UNK vec3ScaleInPlace(void *, M2C_UNK);             /* extern */
void *func_8021D0C0(void *);                        /* extern */
extern M2C_UNK D_80270824;
extern s32 D_80288304;

void func_8021D8A8(void *arg0, void *arg1, void *arg2, s32 arg3, f32 arg4, f32 arg5) {
    f32 sp10[3];
    f32 sp20[3];
    M2C_UNK sp30;
    f32 sp40[3];
    f32 sp50[3];
    f32 *var_s0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs1;
    f32 var_fs1_2;
    f32 var_ft2;
    f32 var_ft2_2;
    f32 var_fv0;
    f32 var_fv0_2;
    s32 temp_s6;
    s32 temp_s7;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_v0;
    void *var_s1;
    void *var_s2;

    temp_v0 = arg0 + ((arg3 * 0x18) + 0x20);
    temp_fv0 = M2C_FIELD(temp_v0, f32 *, 0xC);
    temp_ft2 = M2C_FIELD(temp_v0, f32 *, 0x14);
    temp_s6 = M2C_FIELD(arg0, s32 *, 0);
    temp_s7 = M2C_FIELD(arg1, s32 *, 0x7C);
    sp20[1] = 0;
    temp_s0 = arg0 + (((1 - M2C_FIELD(arg0, u8 *, 0x12)) * 8) + 0x38) + (arg3 * 8);
    sp20[0] = (M2C_FIELD(arg1, f32 *, 0x30) * temp_fv0) + (M2C_FIELD(arg1, f32 *, 0x48) * temp_ft2);
    sp20[2] = (M2C_FIELD(arg1, f32 *, 0x38) * temp_fv0) + (M2C_FIELD(arg1, f32 *, 0x50) * temp_ft2);
    normalizeVec3OrAxisX(sp20);
    temp_ft0 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(temp_s0, f32 *, 0);
    sp10[1] = 0.0f;
    sp10[0] = temp_ft0;
    temp_fv1 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(temp_s0, f32 *, 4);
    sp10[2] = temp_fv1;
    temp_fs1 = (temp_ft0 * sp20[0]) + (temp_fv1 * sp20[2]);
    if (temp_s6 != 0) {
        if (temp_s6 != 1) {
            goto block_22;
        }
        if (!(temp_fs1 >= -0.5f)) {
            var_fs1 = temp_fs1 * -0.1342775f;
            var_fv0 = sp10[1];
            if ((var_fs1 < var_fv0) || (var_fv0 = 6.0f, (var_fs1 > 6.0f))) {
                var_fs1 = var_fv0;
            }
            var_s1 = func_8021D0C0(arg2);
            if (var_s1 != NULL) {
                M2C_FIELD(var_s1, s32 *, 4) = (s32) *M2C_FIELD(arg0, s32 **, 4);
                vec3Scale(&sp30, sp10, 0x3F800000);
                var_ft2 = arg5 - arg4;
                if (var_ft2 > 10.0f) {
                    var_ft2 = 10.0f;
                }
                M2C_FIELD(var_s1, f32 *, 0x14) = (f32) M2C_FIELD(arg2, f32 *, 0);
                M2C_FIELD(var_s1, f32 *, 0x18) = (f32) (arg5 + 1.0f);
                M2C_FIELD(var_s1, f32 *, 0x1C) = (f32) M2C_FIELD(arg2, f32 *, 4);
                M2C_FIELD(var_s1, f32 *, 0x30) = (f32) (var_ft2 * var_fs1 * 0.15f);
                M2C_FIELD(var_s1, f32 *, 0x2C) = (f32) (sp20[0] * var_fs1);
                var_s2 = var_s1 + 0x2C;
                M2C_FIELD(var_s1, f32 *, 0x34) = (f32) (sp20[2] * var_fs1);
                vec3Add(var_s2, &sp30);
                M2C_FIELD(var_s1, f32 *, 8) = (f32) M2C_FIELD(var_s1, f32 *, 0x14);
                M2C_FIELD(var_s1, f32 *, 0xC) = (f32) M2C_FIELD(var_s1, f32 *, 0x18);
                M2C_FIELD(var_s1, f32 *, 0x10) = (f32) M2C_FIELD(var_s1, f32 *, 0x1C);
                vec3Add(var_s1 + 8, var_s2);
                temp_s0_2 = var_s1 + 0x20;
                M2C_FIELD(var_s1, f32 *, 0x20) = (f32) M2C_FIELD(var_s1, f32 *, 0x2C);
                M2C_FIELD(var_s1, f32 *, 0x24) = (f32) M2C_FIELD(var_s1, f32 *, 0x30);
                M2C_FIELD(var_s1, f32 *, 0x28) = (f32) M2C_FIELD(var_s1, f32 *, 0x34);
                vec3ScaleInPlace(temp_s0_2, 0x3F99999A);
                M2C_FIELD(var_s1, f32 *, 0x38) = 3.0f;
                M2C_FIELD(var_s1, f32 *, 0x3C) = 0.1f;
                M2C_FIELD(var_s1, f32 *, 0x24) = (f32) (M2C_FIELD(var_s1, f32 *, 0x24) + (*(&D_80270824 + (temp_s6 * 4)) * 0.5f * var_fs1));
                if (D_80288304 != 0) {
                    sp50[0] = M2C_FIELD(var_s1, f32 *, 0x20);
                    sp50[1] = M2C_FIELD(var_s1, f32 *, 0x24);
                    sp50[2] = M2C_FIELD(var_s1, f32 *, 0x28);
                    var_s0 = sp50;
                    { const s32 *D_80288304_ptr = &D_80288304; mat3MulVec3(temp_s0_2, *D_80288304_ptr, var_s0); }
                    sp50[0] = M2C_FIELD(var_s1, f32 *, 0x2C);
                    sp50[1] = M2C_FIELD(var_s1, f32 *, 0x30);
                    sp50[2] = M2C_FIELD(var_s1, f32 *, 0x34);
                    goto block_21;
                }
                goto block_22;
            }
        }
    } else if (!(temp_fs1 <= 0.2f)) {
        var_fs1_2 = temp_fs1 * 0.5f;
        var_fv0_2 = sp10[1];
        if ((var_fs1_2 < var_fv0_2) || (var_fv0_2 = 1.0f, (var_fs1_2 > 1.0f))) {
            var_fs1_2 = var_fv0_2;
        }
        var_s1 = func_8021D0C0(arg2);
        if (var_s1 != NULL) {
            var_ft2_2 = arg5 - arg4;
            M2C_FIELD(var_s1, s32 *, 4) = (s32) *M2C_FIELD(arg0, s32 **, 4);
            if (var_ft2_2 > 10.0f) {
                var_ft2_2 = 10.0f;
            }
            temp_fv1_2 = var_fs1_2 * 0.16666667f;
            M2C_FIELD(var_s1, f32 *, 0x48) = (f32) ((temp_fv1_2 * 0.75f) + ((1.0f - temp_fv1_2) * 0.1f));
            M2C_FIELD(var_s1, f32 *, 0x18) = (f32) (arg5 + 2.0f);
            M2C_FIELD(var_s1, f32 *, 0x14) = (f32) M2C_FIELD(arg2, f32 *, 0);
            M2C_FIELD(var_s1, f32 *, 0x1C) = (f32) M2C_FIELD(arg2, f32 *, 4);
            M2C_FIELD(var_s1, f32 *, 0x30) = (f32) (var_ft2_2 * var_fs1_2 * 0.075f);
            M2C_FIELD(var_s1, f32 *, 0x2C) = (f32) (sp20[0] * var_fs1_2);
            var_s2 = var_s1 + 0x2C;
            M2C_FIELD(var_s1, f32 *, 0x34) = (f32) (sp20[2] * var_fs1_2);
            vec3Add(var_s2, sp10);
            M2C_FIELD(var_s1, f32 *, 8) = (f32) M2C_FIELD(var_s1, f32 *, 0x14);
            M2C_FIELD(var_s1, f32 *, 0xC) = (f32) M2C_FIELD(var_s1, f32 *, 0x18);
            M2C_FIELD(var_s1, f32 *, 0x10) = (f32) M2C_FIELD(var_s1, f32 *, 0x1C);
            vec3Add(var_s1 + 8, var_s2);
            temp_s0_3 = var_s1 + 0x20;
            M2C_FIELD(var_s1, f32 *, 0x20) = (f32) M2C_FIELD(var_s1, f32 *, 0x2C);
            M2C_FIELD(var_s1, f32 *, 0x24) = (f32) M2C_FIELD(var_s1, f32 *, 0x30);
            M2C_FIELD(var_s1, f32 *, 0x28) = (f32) M2C_FIELD(var_s1, f32 *, 0x34);
            vec3ScaleInPlace(temp_s0_3, 0x3F99999A);
            M2C_FIELD(var_s1, f32 *, 0x3C) = 0.1f;
            M2C_FIELD(var_s1, f32 *, 0x38) = 3.0f;
            M2C_FIELD(var_s1, f32 *, 0x24) = (f32) (M2C_FIELD(var_s1, f32 *, 0x24) + (*(&D_80270824 + (temp_s6 * 4)) * 0.5f * var_fs1_2));
            if (D_80288304 != 0) {
                sp40[0] = M2C_FIELD(var_s1, f32 *, 0x20);
                sp40[1] = M2C_FIELD(var_s1, f32 *, 0x24);
                sp40[2] = M2C_FIELD(var_s1, f32 *, 0x28);
                var_s0 = sp40;
                mat3MulVec3(temp_s0_3, D_80288304, var_s0);
                sp40[0] = M2C_FIELD(var_s1, f32 *, 0x2C);
                sp40[1] = M2C_FIELD(var_s1, f32 *, 0x30);
                sp40[2] = M2C_FIELD(var_s1, f32 *, 0x34);
block_21:
                mat3MulVec3(var_s2, D_80288304, var_s0);
            }
block_22:
            M2C_FIELD(var_s1, M2C_UNK **, 0x40) = findCellAtPoint(temp_s7, M2C_FIELD(var_s1, f32 *, 8), M2C_FIELD(var_s1, f32 *, 0x10));
            M2C_FIELD(var_s1, M2C_UNK **, 0x44) = arg1;
            M2C_FIELD(var_s1, s32 *, 0) = temp_s6;
        }
    }
}
