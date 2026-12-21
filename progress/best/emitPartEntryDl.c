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

M2C_UNK func_801EA77C();
s32 func_801EC97C(s32 *, void *, M2C_UNK);
M2C_UNK func_80210068(void **);
M2C_UNK guMtxCatF(f32 *, f32 *, f32 *);
M2C_UNK guMtxF2L(f32 *, s32);
M2C_UNK guTranslateF(f32 *, f32, f32, f32);
extern u8 D_80259CF7;
extern u8 D_80259CFB;
extern u8 D_80259CFF;
extern s32 D_80259D00;
extern M2C_UNK D_80259FF0;
extern s32 D_8025F5C4;
extern s32 D_8025F5CC;
extern s32 D_8025F5D0;
extern s32 sPoolCount;
extern s32 poolBEntryCount;
extern f32 D_8025F5F4;
extern f32 D_8025F5F8;
extern f32 D_8025F5FC;
extern f64 D_8026E168;
extern f64 D_8026E170;
extern s32 D_802A8460;
extern void *matrixStackTop;
extern u16 D_802B4688;
extern u16 *D_802B4874;
extern void *gSubDlCursor;
extern s32 D_802BA504;
extern M2C_UNK D_802BA58E;
extern s32 D_802C1854;
extern s32 D_802CA25C;
extern s32 gMatrixPool;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_801ECB50_temp_a0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_801ECB50_D_802B0838;
typedef struct {
    char pad0[0x8];
    f32 m8;
    f32 mC;
    f32 m10;
} Rec_func_801ECB50_arg1;

s32 emitPartEntryDl(s32 *arg0, void *arg1) {
    f32 m1[16];
    f32 m2[16];
    M2C_UNK var_a2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f64 var_fv1;
    s32 temp_v1;
    s32 var_condition_bit;
    s32 var_v1;
    void *temp_a0;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_s0;
    void *temp_v0;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    if (D_8025F5CC < poolBEntryCount) {
        func_801EA77C();
        if (((s32) (gSubDlCursor - D_802C1854) >> 3) < (sPoolCount - 0xC8)) {
            if (D_802CA25C & 0x2E) {
                func_80210068(&gSubDlCursor);
            }
            temp_v1 = *arg0;
            if (temp_v1 & 0xF00000) {
                if (temp_v1 & 0x100000) {
                    temp_a0 = gSubDlCursor;
                    (((Rec_func_801ECB50_temp_a0 *) temp_a0)->m0) = 0xDA380007;
                    (((Rec_func_801ECB50_temp_a0 *) temp_a0)->m4) = (s32) (gMatrixPool + ((D_8025F5C4 << 6) + 0x4C0));
                    (((Rec_func_801ECB50_temp_a0 *) temp_a0)->m8) = 0xDA380005;
                    (((Rec_func_801ECB50_temp_a0 *) temp_a0)->mC) = (s32) (gMatrixPool + ((D_8025F5D0 << 6) + 0x980));
                    (((Rec_func_801ECB50_temp_a0 *) temp_a0)->m10) = 0xDB0E0000;
                    gSubDlCursor = temp_a0 + 8;
                    gSubDlCursor = temp_a0 + 0x10;
                    gSubDlCursor = temp_a0 + 0x18;
                    (((Rec_func_801ECB50_temp_a0 *) temp_a0)->m14) = (s32) *(&D_802BA58E + (D_8025F5C4 * 2));
                } else {
                    temp_v1_2 = gSubDlCursor;
                    (((Rec_func_801ECB50_temp_a0 *) temp_v1_2)->m0) = 0xDA380007;
                    (((Rec_func_801ECB50_temp_a0 *) temp_v1_2)->m4) = (s32) (gMatrixPool + 0xC0);
                    (((Rec_func_801ECB50_temp_a0 *) temp_v1_2)->m8) = 0xDA380005;
                    (((Rec_func_801ECB50_temp_a0 *) temp_v1_2)->mC) = (s32) (gMatrixPool + ((D_8025F5D0 << 6) + 0x980));
                    (((Rec_func_801ECB50_temp_a0 *) temp_v1_2)->m10) = 0xDB0E0000;
                    gSubDlCursor = temp_v1_2 + 8;
                    gSubDlCursor = temp_v1_2 + 0x10;
                    gSubDlCursor = temp_v1_2 + 0x18;
                    (((Rec_func_801ECB50_temp_a0 *) temp_v1_2)->m14) = (s32) D_802B4688;
                }
            }
            if (*arg0 & 4) {
                m1[0] = -0.0625f;
                m1[1] = 0.0f;
                m1[2] = 0.0f;
                m1[3] = 0.0f;
                m1[4] = 0.0f;
                m1[5] = 0.0625f;
                m1[6] = 0.0f;
                m1[7] = 0.0f;
                m1[8] = 0.0f;
                m1[9] = 0.0f;
                m1[10] = 0.0625f;
                m1[11] = 0.0f;
                m1[12] = -(((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->m24) + D_8025F5F4;
                m1[13] = (((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->m28) - D_8025F5F8;
                m1[14] = (((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->m2C) - D_8025F5FC;
                m1[15] = 1.0f;
                m2[0] = (((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->m0);
                m2[1] = (((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->m4);
                m2[2] = (((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->m8);
                m2[3] = 0.0f;
                m2[4] = (((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->mC);
                m2[5] = (((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->m10);
                m2[6] = (((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->m14);
                m2[7] = 0.0f;
                m2[8] = (((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->m18);
                m2[9] = (((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->m1C);
                m2[10] = (((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->m20);
                m2[11] = 0.0f;
                m2[12] = 0.0f;
                m2[13] = 0.0f;
                m2[14] = 0.0f;
                m2[15] = 1.0f;
                var_fv1 = D_8026E168;
                guMtxCatF(m2, m1, m1);
                var_fv0 = m1[12];
                if (!(var_fv0 >= 0.0f)) {
                    var_fv0 = -var_fv0;
                }
                if (!(var_fv1 < (f64) var_fv0)) {
                    var_fv0_2 = m1[13];
                    if (!(var_fv0_2 >= 0.0f)) {
                        var_fv0_2 = -var_fv0_2;
                    }
                    if (!(var_fv1 < (f64) var_fv0_2)) {
                        var_fv0_3 = m1[14];
                        var_condition_bit = var_fv0_3 >= 0.0f;
                        goto block_23;
                    }
                }
            } else {
                guTranslateF(m1, -(((((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->m24) - D_8025F5F4) + (f32) (s32) (((Rec_func_801ECB50_arg1 *) arg1)->m8)), ((((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->m28) - D_8025F5F8) + (f32) (s32) (((Rec_func_801ECB50_arg1 *) arg1)->mC), ((((Rec_func_801ECB50_D_802B0838 *) matrixStackTop)->m2C) - D_8025F5FC) + (f32) (s32) (((Rec_func_801ECB50_arg1 *) arg1)->m10));
                var_fv0_4 = m1[12];
                if (!(var_fv0_4 >= 0.0f)) {
                    var_fv0_4 = -var_fv0_4;
                }
                var_fv1 = D_8026E170;
                if (!(var_fv1 < (f64) var_fv0_4)) {
                    var_fv0_5 = m1[13];
                    if (!(var_fv0_5 >= 0.0f)) {
                        var_fv0_5 = -var_fv0_5;
                    }
                    if (!(var_fv1 < (f64) var_fv0_5)) {
                        var_fv0_3 = m1[14];
                        var_condition_bit = var_fv0_3 >= 0.0f;
block_23:
                        if (!var_condition_bit) {
                            var_fv0_3 = -var_fv0_3;
                        }
                        if (!(var_fv1 < (f64) var_fv0_3)) {
                            guMtxF2L(m1, D_802A8460 + (D_8025F5CC << 6));
                            temp_a1 = gSubDlCursor;
                            var_a2 = 0xDA380003;
                            gSubDlCursor = temp_a1 + 8;
                            (((Rec_func_801ECB50_temp_a0 *) temp_a1)->m0) = 0xDA380003;
                            (((Rec_func_801ECB50_temp_a0 *) temp_a1)->m4) = (s32) (D_802A8460 + (D_8025F5CC << 6));
                            D_8025F5CC += 1;
                            if (*arg0 & 0x4000) {
                                temp_v1_3 = gSubDlCursor;
                                var_a2 = 0xD9FFFFFF;
                                gSubDlCursor = temp_v1_3 + 8;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v1_3)->m0) = 0xDB020000;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v1_3)->m4) = 0x18;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v1_3)->m8) = 0xDC08060A;
                                gSubDlCursor = temp_v1_3 + 0x10;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v1_3)->mC) = (s32) &D_80259FF0;
                                gSubDlCursor = temp_v1_3 + 0x18;
                                gSubDlCursor = temp_v1_3 + 0x20;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v1_3)->m10) = 0xDC08090A;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v1_3)->m14) = (s32) (&D_80259FF0 - 8);
                                (((Rec_func_801ECB50_temp_a0 *) temp_v1_3)->m18) = 0xD9FFFFFF;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v1_3)->m1C) = 0x20000;
                            }
                            if (*arg0 & 0x120) {
                                temp_a1_2 = gSubDlCursor;
                                gSubDlCursor = temp_a1_2 + 8;
                                (((Rec_func_801ECB50_temp_a0 *) temp_a1_2)->m0) = 0xFA000000;
                                (((Rec_func_801ECB50_temp_a0 *) temp_a1_2)->m4) = (s32) ((D_80259CF7 << 0x18) | (D_80259CFB << 0x10) | (D_80259CFF << 8) | (D_80259D00 & 0xFF));
                                if (D_80259D00 == 0xFF) {
                                    var_v1 = 0x552230;
                                } else {
                                    var_v1 = 0x504A50;
                                }
                                gSubDlCursor = temp_a1_2 + 0x10;
                                (((Rec_func_801ECB50_temp_a0 *) temp_a1_2)->m8) = 0xE200001C;
                                (((Rec_func_801ECB50_temp_a0 *) temp_a1_2)->mC) = var_v1;
                            }
                            temp_s0 = gSubDlCursor;
                            gSubDlCursor = temp_s0 + 8;
                            (((Rec_func_801ECB50_temp_a0 *) temp_s0)->m0) = 0xDE000000;
                            (((Rec_func_801ECB50_temp_a0 *) temp_s0)->m4) = func_801EC97C(arg0, arg1, var_a2);
                            if (*arg0 & 0x4000) {
                                temp_v0 = gSubDlCursor;
                                gSubDlCursor = temp_v0 + 8;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v0)->m0) = 0xD9FDFFFF;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v0)->m4) = 0;
                            }
                            if (*arg0 & 0xF00000) {
                                temp_v1_4 = gSubDlCursor;
                                gSubDlCursor = temp_v1_4 + 8;
                                gSubDlCursor = temp_v1_4 + 0x10;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v1_4)->m4) = (s32) D_802BA504;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v1_4)->m0) = 0xDA380007;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v1_4)->m8) = 0xDA380005;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v1_4)->mC) = (s32) (gMatrixPool + ((D_8025F5D0 << 6) + 0x980));
                                gSubDlCursor = temp_v1_4 + 0x18;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v1_4)->m10) = 0xDB0E0000;
                                (((Rec_func_801ECB50_temp_a0 *) temp_v1_4)->m14) = (s32) *D_802B4874;
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}
