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

void drawHudSprite(s32 *, f32, f32, f32, s32, f32); /* matched callee */
M2C_UNK vec2Normalize(f32 *);                       /* extern */
M2C_UNK applyNodeCombineOp(void *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 gCourseModelsFallback;
extern s32 D_802779F4;
extern s32 *D_80277AD4;
extern s32 *D_80277AD8;
extern s32 *D_80277ADC;
extern s32 *D_80277AE0;
extern s32 *D_80277AE4;
extern s32 *D_80277AE8;
extern M2C_UNK D_802A8670;
extern void *gMatrixStackSrc;
extern s32 activeMeterSlot;
extern s32 gViewportCount;
extern u32 D_802AB12C;
extern u32 activeEffectSlotCount;
extern s32 gSineIndex;
extern M2C_UNK D_802BA920;
extern M2C_UNK activeEffectSlots;
extern M2C_UNK effectSlots;

typedef struct { s32 a[24]; s32 b[3]; } __blk108;

void func_801C5F38(void) {
    __blk108 sp18;
    f32 sp88[4];
    f32 sp98[2];
    s32 var_v0;
    u32 var_s1;
    u32 var_s1_2;
    void **temp_s0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s0;
    void *temp_s3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_ft2;
    f32 var_ft2_2;

    if (gCourseModelsFallback != 0) {
        if (D_802779F4 != 0) {
            sp18 = *(__blk108 *) gMatrixStackSrc;
            applyNodeCombineOp(gMatrixStackSrc, &D_802BA920, (M2C_UNK *) &sp18, (M2C_UNK *) sp18.b);
            sp88[0] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x48);
            sp88[1] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x50);
            var_s1 = 0;
            sp88[2] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x30);
            temp_s3 = (activeMeterSlot * 0x330) + &effectSlots;
            sp88[3] = M2C_FIELD(gMatrixStackSrc, f32 *, 0x38);
            if (activeEffectSlotCount != 0) {
                var_v0 = 0 * 4;
                do {
                    temp_s0 = *(&activeEffectSlots + var_v0);
                    if (!(M2C_FIELD(temp_s0, s32 *, 0) & 2)) {
                        temp_a0 = M2C_FIELD(temp_s0, M2C_UNK **, 0x50);
                        if (M2C_FIELD(temp_a0, s32 *, 0xA0) == gViewportCount) {
                            sp98[0] = M2C_FIELD(temp_a0, f32 *, 0x24) - M2C_FIELD(gMatrixStackSrc, f32 *, 0x6C);
                            sp98[1] = M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x50), f32 *, 0x2C) - M2C_FIELD(gMatrixStackSrc, f32 *, 0x74);
                            vec2Normalize(sp98);
                            temp_ft3 = (sp88[0] * sp98[0]) + (sp88[1] * sp98[1]);
                            if (!(temp_ft3 > 0.67f)) {
                                temp_v0 = M2C_FIELD(temp_s3, M2C_UNK **, 0x50);
                                temp_v1 = M2C_FIELD(temp_s0, M2C_UNK **, 0x50);
                                temp_ft0 = M2C_FIELD(temp_v0, f32 *, 0x24) - M2C_FIELD(temp_v1, f32 *, 0x24);
                                temp_ft0_2 = M2C_FIELD(temp_v0, f32 *, 0x2C) - M2C_FIELD(temp_v1, f32 *, 0x2C);
                                temp_ft1 = (temp_ft0 * temp_ft0) + (temp_ft0_2 * temp_ft0_2);
                                if (!(temp_ft1 > 700000.0f) && ((temp_ft0_3 = (sp88[2] * sp98[0]) + (sp88[3] * sp98[1]), ((M2C_FIELD(temp_s0, s32 *, 0x164) & 0x1000) == 0)) || ((u32) (gSineIndex & 7) >= 4U))) {
                                    var_ft2 = (2.75f - (temp_ft1 * 0.0000014285714f * 1.585f)) / 2.75f;
                                    if (var_ft2 > 1.0f) {
                                        var_ft2 = 1.0f;
                                    }
                                    if (var_ft2 >= 0.5f) {
                                        if (!(temp_ft3 > 0.0f)) {
                                            drawHudSprite(D_80277AD4, (f32) (s32) ((f32) (s32) ((temp_ft0_3 * 120.0f) + 160.0f) - (var_ft2 * 8.0f)), (f32) (s32) (225.0f - (var_ft2 * 29.0f)), 0.0f, 0, var_ft2);
                                        } else {
                                            temp_fv0 = temp_ft3 * 32.0f;
                                            if (temp_ft0_3 < 0.0f) {
                                                drawHudSprite(D_80277AD8, 16.0f, (f32) (s32) ((f32) (s32) (204.0f - temp_fv0) - (var_ft2 * 8.0f)), 0.0f, 0, var_ft2);
                                            } else {
                                                drawHudSprite(D_80277ADC, (f32) (s32) (301.0f - (var_ft2 * 29.0f)), (f32) (s32) ((f32) (s32) (204.0f - temp_fv0) - (var_ft2 * 8.0f)), 0.0f, 0, var_ft2);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    var_s1 += 1;
                    var_v0 = var_s1 * 4;
                } while (var_s1 < (u32) activeEffectSlotCount);
            }
            var_s1_2 = 0;
            if (D_802AB12C != 0) {
                do {
                    temp_s0_2 = (var_s1_2 * 4) + &D_802A8670;
                    temp_a0_2 = *temp_s0_2;
                    if (M2C_FIELD(M2C_FIELD(temp_a0_2, M2C_UNK **, 0x100), s32 *, 0xA0) == gViewportCount) {
                        sp98[0] = *M2C_FIELD(M2C_FIELD(temp_a0_2, M2C_UNK **, 0x9C), f32 **, 0xE0) - M2C_FIELD(gMatrixStackSrc, f32 *, 0x6C);
                        sp98[1] = M2C_FIELD(M2C_FIELD(M2C_FIELD(*temp_s0_2, M2C_UNK **, 0x9C), M2C_UNK **, 0xE0), f32 *, 8) - M2C_FIELD(gMatrixStackSrc, f32 *, 0x74);
                        vec2Normalize(sp98);
                        temp_ft3_2 = (sp88[0] * sp98[0]) + (sp88[1] * sp98[1]);
                        if (temp_ft3_2 <= 0.67f) {
                            temp_v1_2 = M2C_FIELD(temp_s3, M2C_UNK **, 0x50);
                            temp_v0_2 = M2C_FIELD(M2C_FIELD(*temp_s0_2, M2C_UNK **, 0x9C), M2C_UNK **, 0xE0);
                            temp_ft0_4 = M2C_FIELD(temp_v1_2, f32 *, 0x24) - M2C_FIELD(temp_v0_2, f32 *, 0);
                            temp_ft0_5 = M2C_FIELD(temp_v1_2, f32 *, 0x2C) - M2C_FIELD(temp_v0_2, f32 *, 8);
                            temp_ft1_2 = (temp_ft0_4 * temp_ft0_4) + (temp_ft0_5 * temp_ft0_5);
                            if (!(temp_ft1_2 > 700000.0f)) {
                                var_ft2_2 = (2.75f - (temp_ft1_2 * 0.0000014285714f * 1.585f)) / 2.75f;
                                temp_ft0_6 = (sp88[2] * sp98[0]) + (sp88[3] * sp98[1]);
                                if (var_ft2_2 > 1.0f) {
                                    var_ft2_2 = 1.0f;
                                }
                                if (var_ft2_2 >= 0.5f) {
                                    if (!(temp_ft3_2 > 0.0f)) {
                                        drawHudSprite(D_80277AE0, (f32) (s32) ((f32) (s32) ((temp_ft0_6 * 120.0f) + 160.0f) - (var_ft2_2 * 8.0f)), (f32) (s32) (225.0f - (var_ft2_2 * 29.0f)), 0.0f, 0, var_ft2_2);
                                    } else {
                                        temp_fv0_2 = temp_ft3_2 * 32.0f;
                                        if (temp_ft0_6 < 0.0f) {
                                            drawHudSprite(D_80277AE4, 16.0f, (f32) (s32) ((f32) (s32) (204.0f - temp_fv0_2) - (var_ft2_2 * 8.0f)), 0.0f, 0, var_ft2_2);
                                        } else {
                                            drawHudSprite(D_80277AE8, (f32) (s32) (301.0f - (var_ft2_2 * 29.0f)), (f32) (s32) ((f32) (s32) (204.0f - temp_fv0_2) - (var_ft2_2 * 8.0f)), 0.0f, 0, var_ft2_2);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    var_s1_2 += 1;
                } while (var_s1_2 < (u32) D_802AB12C);
            }
            *(__blk108 *) gMatrixStackSrc = sp18;
        }
    }
}
