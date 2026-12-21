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

void * normalizeVec3OrAxisX(void *);
void matrixPushConcatAlt(s32);
M2C_UNK rotateVec2ByAngle(f32 *, s32);
M2C_UNK vec3Cross(f32 *, f32 *, f32 *);
M2C_UNK vec3ScaleInPlace(f32 *, s32);
extern f32 D_8027E030;
extern f32 D_8027E034;
extern f32 D_8027E038;
extern f32 D_8027E03C;
extern f32 D_8027E040;
extern f32 D_8027E044;
extern f32 D_8027E048;
extern f32 D_8027E04C;
extern f32 D_8027E050;
extern f32 D_8027E054;
extern f32 D_8027E058;
extern f32 D_8027E05C;
extern f32 D_8027E060;
extern f32 D_8027E064;
extern f32 D_8027E068;
extern f32 D_8027E06C;
extern f32 D_8027E070;
extern f32 D_8027E074;
extern f32 D_8027E078;
extern f32 D_8027E07C;
extern f32 D_8027E080;
extern f32 D_8027E084;
extern f32 D_8027E088;
extern f32 D_8027E08C;
extern void *gMatrixStackSrc;

void func_801F1F58(void *arg0, void *arg1) {
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[3];
    f32 sp40[3];
    f32 sp50[2];
    f32 *var_a0;
    f32 *var_a1;
    f32 *var_s1;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    u32 temp_v1;
    void *temp_s3;
    void *temp_s2;

    temp_v1 = M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), u32 *, 4);
    temp_s3 = arg0;
    temp_s2 = temp_s3 + 4;
    switch (temp_v1) {
    case 0:
        temp_a1 = M2C_FIELD(temp_s3, s32 *, 0x24);
        sp50[0] = 0.0f;
        sp50[1] = 1.0f;
        if (temp_a1 != 0) {
            rotateVec2ByAngle(sp50, temp_a1);
        }
        sp10[2] = 0.0f;
        sp20[2] = 0.0f;
        sp30[0] = 0.0f;
        sp30[1] = 0.0f;
        sp30[2] = 1.0f;
        sp20[0] = sp50[0];
        sp10[0] = sp50[1];
        sp20[1] = sp50[1];
        sp10[1] = -sp50[0];
        break;
    case 1:
        temp_a1_2 = M2C_FIELD(temp_s3, s32 *, 0x24);
        sp50[1] = 0.0f;
        sp50[0] = 1.0f;
        if (temp_a1_2 != 0) {
            rotateVec2ByAngle(sp50, temp_a1_2);
        }
        sp10[2] = 0.0f;
        sp10[0] = sp50[0];
        sp10[1] = sp50[1];
        sp40[0] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x6C) - M2C_FIELD(temp_s2, f32 *, 0);
        sp40[1] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x70) - M2C_FIELD(temp_s2, f32 *, 4);
        sp40[2] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x74) - M2C_FIELD(temp_s2, f32 *, 8);
        normalizeVec3OrAxisX(sp40);
        vec3Cross(sp20, sp10, sp40);
        var_a0 = sp30;
        var_a1 = sp20;
block_16:
        vec3Cross(var_a0, var_a1, sp10);
        break;
    case 2:
        temp_a1_3 = M2C_FIELD(temp_s3, s32 *, 0x24);
        sp50[0] = 0.0f;
        sp50[1] = 1.0f;
        if (temp_a1_3 != 0) {
            rotateVec2ByAngle(sp50, temp_a1_3);
        }
        sp20[2] = 0.0f;
        sp20[0] = sp50[0];
        sp20[1] = sp50[1];
        sp40[0] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x6C) - M2C_FIELD(temp_s2, f32 *, 0);
        sp40[1] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x70) - M2C_FIELD(temp_s2, f32 *, 4);
        sp40[2] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x74) - M2C_FIELD(temp_s2, f32 *, 8);
        normalizeVec3OrAxisX(sp40);
        vec3Cross(sp10, sp20, sp40);
        var_a0 = sp30;
        var_a1 = sp20;
        goto block_16;
    case 3:
        temp_a1_4 = M2C_FIELD(temp_s3, s32 *, 0x24);
        sp50[0] = 0.0f;
        sp50[1] = 1.0f;
        if (temp_a1_4 != 0) {
            rotateVec2ByAngle(sp50, temp_a1_4);
        }
        sp20[2] = 0.0f;
        sp20[0] = sp50[0];
        sp20[1] = sp50[1];
        sp30[0] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x6C) - M2C_FIELD(temp_s2, f32 *, 0);
        sp30[1] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x70) - M2C_FIELD(temp_s2, f32 *, 4);
        var_s1 = sp30;
        sp30[2] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x74) - M2C_FIELD(temp_s2, f32 *, 8);
        normalizeVec3OrAxisX(var_s1);
        vec3Cross(sp10, var_s1, sp20);
        var_a0 = sp20;
        var_a1 = var_s1;
        goto block_16;
    case 4:
        var_s1 = sp20;
        sp20[0] = M2C_FIELD(temp_s3, f32 *, 0x10);
        sp20[1] = M2C_FIELD(temp_s3, f32 *, 0x14);
        sp20[2] = M2C_FIELD(temp_s3, f32 *, 0x18);
        normalizeVec3OrAxisX(var_s1);
        sp40[0] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x6C) - M2C_FIELD(temp_s2, f32 *, 0);
        sp40[1] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x70) - M2C_FIELD(temp_s2, f32 *, 4);
        sp40[2] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x74) - M2C_FIELD(temp_s2, f32 *, 8);
        normalizeVec3OrAxisX(sp40);
        vec3Cross(sp10, var_s1, sp40);
        var_a0 = sp30;
        var_a1 = var_s1;
        goto block_16;
    }
    vec3ScaleInPlace(sp10, M2C_FIELD(temp_s3, s32 *, 0x1C));
    vec3ScaleInPlace(sp20, M2C_FIELD(temp_s3, s32 *, 0x20));
    D_8027E060 = sp10[0];
    D_8027E030 = sp10[0];
    D_8027E06C = sp10[1];
    D_8027E034 = sp10[1];
    D_8027E078 = sp10[2];
    D_8027E038 = sp10[2];
    D_8027E064 = sp20[0];
    D_8027E03C = sp20[0];
    D_8027E070 = sp20[1];
    D_8027E040 = sp20[1];
    D_8027E07C = sp20[2];
    D_8027E044 = sp20[2];
    D_8027E068 = sp30[0];
    D_8027E048 = sp30[0];
    D_8027E074 = sp30[1];
    D_8027E04C = sp30[1];
    D_8027E080 = sp30[2];
    D_8027E050 = sp30[2];
    D_8027E054 = M2C_FIELD(temp_s2, f32 *, 0);
    D_8027E058 = M2C_FIELD(temp_s2, f32 *, 4);
    D_8027E05C = M2C_FIELD(temp_s2, f32 *, 8);
    D_8027E084 = -((sp10[0] * M2C_FIELD(temp_s2, f32 *, 0)) + (sp10[1] * M2C_FIELD(temp_s2, f32 *, 4)) + (sp10[2] * M2C_FIELD(temp_s2, f32 *, 8)));
    D_8027E088 = -((sp20[0] * M2C_FIELD(temp_s2, f32 *, 0)) + (sp20[1] * M2C_FIELD(temp_s2, f32 *, 4)) + (sp20[2] * M2C_FIELD(temp_s2, f32 *, 8)));
    D_8027E08C = -((sp30[0] * M2C_FIELD(temp_s2, f32 *, 0)) + (sp30[1] * M2C_FIELD(temp_s2, f32 *, 4)) + (sp30[2] * M2C_FIELD(temp_s2, f32 *, 8)));
    matrixPushConcatAlt((s32) &D_8027E030);
}
