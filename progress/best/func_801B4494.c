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
M2C_UNK rotateVec2Into(f32 *, M2C_UNK *, s32);       /* extern */
M2C_UNK func_80214080(f32 *, M2C_UNK *);            /* extern */
f32 func_80214450(f32 *, void *);                   /* extern */
M2C_UNK vec3Sub(void *, f32 *, void *);       /* extern */
M2C_UNK vec3Scale(M2C_UNK *, void *, f32);      /* extern */
M2C_UNK vec3Add(void *, M2C_UNK *);           /* extern */
M2C_UNK normalizeVec3OrAxisX(void *);                      /* extern */
M2C_UNK func_802217C0(void *, M2C_UNK);             /* extern */
extern f32 D_802685C0;
extern f32 D_802685C4;
extern f32 D_802685C8;
extern M2C_UNK D_802685CC;
extern M2C_UNK D_802685D4;
extern f32 D_802685DC;
extern f32 D_802685E0;
extern f32 D_802685E4;
extern f32 D_802685E8;
extern f32 D_802685EC;
extern f32 D_802685F0;
extern f32 D_802685F4;
extern f32 D_802685F8;
extern f32 D_802685FC;

void func_801B4494(void *arg0) {
    s32 sp24;
    u8 sp10[0x10];
    f32 sp20;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 var_fv0;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_v0_3;
    s32 temp_v1_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_v0;
    u32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v0_4;
    u32 temp_v1;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s1;
    void *temp_s2;
    void *temp_s3;
    void *temp_s3_2;
    void *temp_s3_3;
    void *var_a0;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    temp_v1 = M2C_FIELD(temp_s2, u32 *, 0);
    switch (temp_v1) {
    case 5:
        temp_v0 = M2C_FIELD(temp_s2, u32 *, 0x14) + 1;
        M2C_FIELD(temp_s2, u32 *, 0x14) = temp_v0;
        if (temp_v0 >= 0x14FU) {
            M2C_FIELD(temp_s2, u32 *, 0x14) = 0U;
            M2C_FIELD(temp_s2, u32 *, 0) = 0U;
            return;
        }
        return;
    case 0:
        vec3Scale(sp10, temp_s2 + 4, M2C_FIELD(temp_s2, f32 *, 0x10));
        temp_s0 = arg0 + 0x24;
        vec3Add(temp_s0, sp10);
        temp_fv1 = D_802685C0 - M2C_FIELD(arg0, f32 *, 0x24);
        temp_ft0 = D_802685C4 - M2C_FIELD(arg0, f32 *, 0x28);
        temp_fv0 = D_802685C8 - M2C_FIELD(arg0, f32 *, 0x2C);
        if (((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0)) <= 1.0f) {
            M2C_FIELD(temp_s2, u32 *, 0) = 1U;
            M2C_FIELD(temp_s2, s32 *, 0x18) = 0x6000;
            M2C_FIELD(temp_s2, s32 *, 0x24) = 0xB6;
            setMatrixFromAngles(temp_s0, M2C_FIELD(temp_s2, s32 *, 0x1C), 0, 0xB6);
        } else {
        default:
block_22:;
        }
block_23:
        func_802217C0(arg0, 0);
        break;
    case 1:
        temp_a2 = M2C_FIELD(temp_s2, s32 *, 0x18) - 0x16C;
        M2C_FIELD(temp_s2, s32 *, 0x18) = temp_a2;
        rotateVec2Into(&sp20, &D_802685D4, temp_a2);
        func_80214080(&sp20, &D_802685CC);
        M2C_FIELD(arg0, f32 *, 0x24) = sp20;
        M2C_FIELD(arg0, f32 *, 0x24) = (f32) (sp20 + M2C_FIELD(temp_s2, f32 *, 8));
        M2C_FIELD(arg0, f32 *, 0x2C) = sp24;
        temp_v1_2 = M2C_FIELD(temp_s2, s32 *, 0x24) + 0xB6;
        M2C_FIELD(temp_s2, s32 *, 0x24) = temp_v1_2;
        M2C_FIELD(temp_s2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_s2, s32 *, 0x1C) - 0x16C);
        if (temp_v1_2 >= 0x2AAB) {
            M2C_FIELD(temp_s2, s32 *, 0x24) = 0x2AAA;
        }
        temp_s3 = arg0 + 0x24;
        setMatrixFromAngles(temp_s3, M2C_FIELD(temp_s2, s32 *, 0x1C), 0, M2C_FIELD(temp_s2, s32 *, 0x24));
        temp_v0_2 = M2C_FIELD(temp_s2, u32 *, 0x14) + 1;
        M2C_FIELD(temp_s2, u32 *, 0x14) = temp_v0_2;
        if (temp_v0_2 >= 0x51U) {
            temp_s0_2 = temp_s2 + 4;
            M2C_FIELD(temp_s2, u32 *, 0) = 2U;
            M2C_FIELD(temp_s2, u32 *, 0x14) = 0U;
            vec3Sub(temp_s0_2, &D_802685DC, temp_s3);
            normalizeVec3OrAxisX(temp_s0_2);
            var_fv0 = func_80214450(&D_802685DC, temp_s3) * 0.010204081f;
            var_a0 = temp_s3;
            var_a2 = 0;
            var_a3 = M2C_FIELD(temp_s2, s32 *, 0x24) - 0xB6;
            M2C_FIELD(temp_s2, s32 *, 0x24) = var_a3;
block_19:
            M2C_FIELD(temp_s2, f32 *, 0x10) = var_fv0;
            setMatrixFromAngles(var_a0, M2C_FIELD(temp_s2, s32 *, 0x1C), var_a2, var_a3);
        }
        goto block_23;
    case 2:
        temp_s3_2 = temp_s2 + 4;
        vec3Scale(sp10, temp_s3_2, M2C_FIELD(temp_s2, f32 *, 0x10));
        temp_s1 = arg0 + 0x24;
        vec3Add(temp_s1, sp10);
        temp_fv1_2 = D_802685DC - M2C_FIELD(arg0, f32 *, 0x24);
        temp_ft0_2 = D_802685E0 - M2C_FIELD(arg0, f32 *, 0x28);
        temp_fv0_2 = D_802685E4 - M2C_FIELD(arg0, f32 *, 0x2C);
        temp_v0_3 = M2C_FIELD(temp_s2, s32 *, 0x24) - 0xB6;
        M2C_FIELD(temp_s2, s32 *, 0x24) = temp_v0_3;
        temp_fs0 = (temp_fv1_2 * temp_fv1_2) + (temp_ft0_2 * temp_ft0_2) + (temp_fv0_2 * temp_fv0_2);
        if (temp_v0_3 < 0) {
            M2C_FIELD(temp_s2, s32 *, 0x24) = 0;
        }
        setMatrixFromAngles(temp_s1, M2C_FIELD(temp_s2, s32 *, 0x1C), 0, M2C_FIELD(temp_s2, s32 *, 0x24));
        if (temp_fs0 <= 1.0f) {
            M2C_FIELD(temp_s2, u32 *, 0) = 3U;
            vec3Sub(temp_s3_2, &D_802685E8, temp_s1);
            normalizeVec3OrAxisX(temp_s3_2);
            temp_fv0_3 = func_80214450(&D_802685E8, temp_s1) * 0.01754386f;
            M2C_FIELD(temp_s2, s32 *, 0x20) = -0xB6;
            M2C_FIELD(temp_s2, f32 *, 0x10) = temp_fv0_3;
            setMatrixFromAngles(temp_s1, M2C_FIELD(temp_s2, s32 *, 0x1C), -0xB6, 0);
            M2C_FIELD(temp_s2, u32 *, 0x14) = 0U;
        }
        goto block_22;
    case 3:
        vec3Scale(sp10, temp_s2 + 4, M2C_FIELD(temp_s2, f32 *, 0x10));
        vec3Add(arg0 + 0x24, sp10);
        temp_v0_4 = M2C_FIELD(temp_s2, u32 *, 0x14) + 1;
        M2C_FIELD(temp_s2, u32 *, 0x14) = temp_v0_4;
        if (temp_v0_4 >= 0x1FU) {
          s32 var_v0_1;
            var_v0_1 = M2C_FIELD(temp_s2, s32 *, 0x20) + 0xB6;
          M2C_FIELD(temp_s2, s32 *, 0x20) = var_v0_1;
        } else {
          s32 var_v0_2;
            var_v0_2 = M2C_FIELD(temp_s2, s32 *, 0x20) - 0x12C;
          M2C_FIELD(temp_s2, s32 *, 0x20) = var_v0_2;
        }
        
        temp_s3_3 = arg0 + 0x24;
        setMatrixFromAngles(temp_s3_3, M2C_FIELD(temp_s2, s32 *, 0x1C), M2C_FIELD(temp_s2, s32 *, 0x20), 0);
        temp_fv1_3 = D_802685E8 - M2C_FIELD(arg0, f32 *, 0x24);
        temp_ft0_3 = D_802685EC - M2C_FIELD(arg0, f32 *, 0x28);
        temp_fv0_4 = D_802685F0 - M2C_FIELD(arg0, f32 *, 0x2C);
        temp_s0_3 = temp_s2 + 4;
        if (((temp_fv1_3 * temp_fv1_3) + (temp_ft0_3 * temp_ft0_3) + (temp_fv0_4 * temp_fv0_4)) <= 1.0f) {
            M2C_FIELD(temp_s2, u32 *, 0) = 4U;
            vec3Sub(temp_s0_3, &D_802685F4, temp_s3_3);
            normalizeVec3OrAxisX(temp_s0_3);
            var_fv0 = func_80214450(&D_802685F4, temp_s3_3) * 0.02f;
            var_a0 = temp_s3_3;
            var_a3 = 0;
            var_a2 = M2C_FIELD(temp_s2, s32 *, 0x20) + 0xB6;
            M2C_FIELD(temp_s2, s32 *, 0x20) = var_a2;
            goto block_19;
        }
        goto block_23;
    case 4:
        vec3Scale(sp10, temp_s2 + 4, M2C_FIELD(temp_s2, f32 *, 0x10));
        temp_s0_4 = arg0 + 0x24;
        vec3Add(temp_s0_4, sp10);
        temp_a2_2 = M2C_FIELD(temp_s2, s32 *, 0x20) + 0x16C;
        M2C_FIELD(temp_s2, s32 *, 0x20) = temp_a2_2;
        setMatrixFromAngles(temp_s0_4, M2C_FIELD(temp_s2, s32 *, 0x1C), temp_a2_2, 0);
        temp_fv1_4 = D_802685F4 - M2C_FIELD(arg0, f32 *, 0x24);
        temp_ft0_4 = D_802685F8 - M2C_FIELD(arg0, f32 *, 0x28);
        temp_fv0_5 = D_802685FC - M2C_FIELD(arg0, f32 *, 0x2C);
        if (((temp_fv1_4 * temp_fv1_4) + (temp_ft0_4 * temp_ft0_4) + (temp_fv0_5 * temp_fv0_5)) <= 1.0f) {
            M2C_FIELD(temp_s2, u32 *, 0) = 6U;
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
        }
        goto block_22;
    case 6:
        break;
    }
}
