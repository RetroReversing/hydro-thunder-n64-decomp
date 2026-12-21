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

M2C_UNK setVec3(M2C_UNK, s32 *, f32, M2C_UNK, f32); /* extern */
M2C_UNK normalizeVec3OrAxisX(M2C_UNK, s32 *);              /* extern */
M2C_UNK guMtxCatF(f32, f32 *, f32 *, f32 *);        /* extern */
M2C_UNK guMtxF2L(f32 *, s32, void *, s32);          /* extern */
extern s32 D_8025F5C4;
extern s32 D_8025F5CC;
extern s32 D_8025F5D0;
extern s32 poolAEntryCount;
extern f32 D_8025F5F4;
extern f32 D_8025F5F8;
extern f32 D_8025F5FC;
extern M2C_UNK D_80260DF0;
extern f64 D_802707B0;
extern s32 D_802A8460;
extern void *matrixStackTop;
extern void *D_802B284C;
extern s32 D_802B43A8;
extern u16 *D_802B4874;
extern void *gSubDlCursor;
extern f32 D_802B62C0;
extern s32 D_802BA504;
extern M2C_UNK D_802BA58E;
extern f32 D_802BAFB0;
extern M2C_UNK D_802BAFB4;
extern M2C_UNK D_802BAFB8;
extern M2C_UNK D_802BAFBC;
extern M2C_UNK D_802BAFC0;
extern M2C_UNK D_802BAFC4;
extern M2C_UNK gSineTable;
extern M2C_UNK D_802C0C20;
extern M2C_UNK D_802C0C28;
extern M2C_UNK D_802C0C2C;
extern s32 D_802C0E00;
extern M2C_UNK D_802C1020;
extern M2C_UNK D_802C1024;
extern M2C_UNK D_802C1028;
extern M2C_UNK D_802C102C;
extern u16 *D_802CA280;
extern s32 gMatrixPool;

void func_8021A3B4(void *arg0) {
    f32 sp10[3];
    s32 sp20[3];
    f32 sp30[16];
    f32 sp70[16];
    f32 spB4;
    f32 spBC;
    f32 spC4;
    f32 spCC;
    f32 *temp_v1;
    f32 *var_s3;
    f32 *var_s5;
    f32 *var_s6;
    f32 temp_fa0;
    f32 temp_fs5;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fa0;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fs3;
    f32 var_ft0_2;
    f64 temp_fs4;
    f64 var_ft0;
    f64 var_fv0;
    s16 *var_t8;
    s32 temp_a0_3;
    s32 temp_a0_8;
    s32 temp_a1_3;
    s32 temp_a1_6;
    s32 temp_a2_2;
    s32 temp_a2_4;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_a3_4;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_t1_3;
    s32 var_t1_4;
    s32 var_t2;
    s32 var_t2_2;
    s32 var_t2_3;
    s32 var_t2_4;
    s32 var_t3;
    s32 var_t3_2;
    s32 var_t3_3;
    s32 var_t5;
    s32 var_t5_2;
    s8 var_t1;
    s8 var_t1_2;
    u16 *temp_a0;
    u16 *temp_a2_3;
    u16 temp_a0_4;
    u32 temp_a0_5;
    u32 temp_a0_6;
    u32 temp_s7;
    u32 temp_t4;
    u32 temp_t4_2;
    u32 var_s0_2;
    u32 var_s0_3;
    u32 var_s0_4;
    u32 var_s0_5;
    u32 var_s0_6;
    u32 var_t0;
    u32 var_t0_2;
    u32 var_t0_3;
    u32 var_t0_4;
    u32 var_t6;
    u32 var_t6_2;
    void *temp_a0_10;
    void *temp_a0_11;
    void *temp_a0_2;
    void *temp_a0_7;
    void *temp_a0_9;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_a1_7;
    void *temp_a1_8;
    void *temp_a2;
    void *temp_t8;
    void *temp_t8_2;
    void *temp_v0;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v1_3;
    void *temp_v1_6;
    void *var_a0;
    void *var_a0_2;
    void *var_a0_3;

    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x134) + (D_802B62C0 * 12.91f);
    M2C_FIELD(arg0, f32 *, 0x134) = temp_fv0;
    if (temp_fv0 > 2048.0f) {
        M2C_FIELD(arg0, f32 *, 0x134) = (f32) (temp_fv0 - 2048.0f);
    }
    temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x138) + (D_802B62C0 * 20.55f);
    M2C_FIELD(arg0, f32 *, 0x138) = temp_fv0_2;
    if (temp_fv0_2 > 2048.0f) {
        M2C_FIELD(arg0, f32 *, 0x138) = (f32) (temp_fv0_2 - 2048.0f);
    }
    temp_fa0 = M2C_FIELD(arg0, f32 *, 0x130);
    spB4 = temp_fa0;
    var_fs1 = -temp_fa0;
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x164) * -0.5f;
    spBC = M2C_FIELD(arg0, f32 *, 0x11C);
    temp_fs5 = M2C_FIELD(arg0, f32 *, 0x120);
    temp_s7 = M2C_FIELD(arg0, u16 *, 0x12A) + 1;
    var_fa0 = -temp_fv1;
    spCC = -M2C_FIELD(arg0, f32 *, 0x13C);
    spC4 = var_fa0;
    if (temp_s7 >= 0x40U) {
loop_5:
        goto loop_5;
    }
    var_s0 = 0;
    if (temp_s7 != 0) {
        temp_fs4 = D_802707B0;
        var_s1 = 0x400;
        var_s3 = &D_802BAFB0;
        var_s6 = &D_802BAFB0 + 8;
        var_s5 = &D_802BAFB0 + 4;
        var_s2 = 0;
        do {
            sp10[0] = temp_fv1;
            if (var_s0 == 0) {
                temp_fv1_2 = temp_fs5 * var_fs1 * 0.06666667f;
                sp10[1] = 0.0f;
                var_fs0 = sp10[1];
                var_fs3 = (temp_fv1_2 * -79.63f) + M2C_FIELD(arg0, f32 *, 0x134);
                sp10[2] = 0.0f;
                var_fs2 = (temp_fv1_2 * -66.02f) + M2C_FIELD(arg0, f32 *, 0x138);
                setVec3(0xC2840A3D, sp20, var_fs0, 0x3F800000, var_fs0);
            } else {
                temp_ft3 = sp10[1];
                var_fv0 = (f64) var_s0;
                if (var_s0 < 0) {
                    var_fv0 += temp_fs4;
                }
                var_ft0 = (f64) var_s0;
                var_fs3 = M2C_FIELD(arg0, f32 *, 0x134) + ((f32) var_fv0 * -79.63f);
                if (var_s0 < 0) {
                    var_ft0 += temp_fs4;
                }
                temp_ft1 = (spBC * var_fs1) - (var_fs1 * 16.0f * var_fs1);
                var_fs0 = temp_ft1 * spCC;
                sp10[1] = temp_ft1;
                var_fs2 = M2C_FIELD(arg0, f32 *, 0x138) + ((f32) var_ft0 * -66.02f);
                if (var_fs0 > 1.0f) {
                    var_fs0 = 1.0f;
                }
                temp_ft0 = temp_fs5 * var_fs1;
                temp_fv1_3 = ((sp10[2] - temp_ft0) * var_fs0 * 0.8f) + temp_ft0;
                temp_ft0_2 = sp10[2] - temp_fv1_3;
                sp20[0] = 0;
                sp20[2] = -(temp_ft3 - temp_ft1);
                sp10[2] = temp_fv1_3;
                sp20[1] = temp_ft0_2;
                normalizeVec3OrAxisX(0x3F800000, sp20);
            }
            if (var_fs0 >= 0.2f) {
                var_ft0_2 = (var_fs0 - 0.2f) * 1.25f * 30.0f;
            } else {
                var_ft0_2 = 0.0f;
            }
            *var_s3 = sp10[0];
            *var_s5 = sp10[1] - (sp20[1] * var_ft0_2);
            *var_s6 = sp10[2] - (sp20[2] * var_ft0_2);
            *(&D_802BAFBC + var_s2) = spC4;
            *(&D_802BAFC0 + var_s2) = *var_s5;
            *(&D_802BAFC4 + var_s2) = *var_s6;
            temp_v1 = (((s32) ((s32) ((*var_s3 * 475.0f) + ((sp10[1] * 385.0f) / 4.0f)) + 0x4000) >> 2) & 0x3FFC) + &gSineTable;
            temp_fv0_3 = var_fs2 + (*temp_v1 * 40.0f);
            *(&D_802C0C20 + var_s1) = 0;
            *(&D_802C0C28 + var_s1) = 2048.0f;
            M2C_FIELD(((var_s0 * 0x10) + &D_802C1020), f32 *, 4) = temp_fv0_3;
            *(&D_802C0C2C + var_s1) = temp_fv0_3;
            var_s5 += 0x18;
            var_s6 += 0x18;
            var_s3 += 0x18;
            var_s2 += 0x18;
            var_s0 += 1;
            var_fa0 = spB4;
            temp_fv0_4 = var_fs3 + (*temp_v1 * 40.0f);
            *(&D_802C1020 + var_s1) = 0;
            *(&D_802C1028 + var_s1) = 3072.0f;
            var_fs1 += var_fa0;
            M2C_FIELD((var_s1 + &D_802C1020), f32 *, 4) = temp_fv0_4;
            *(&D_802C102C + var_s1) = temp_fv0_4;
            var_s1 += 0x10;
        } while ((u32) var_s0 < temp_s7);
    }
    sp30[10] = 1.0f;
    sp30[5] = 1.0f;
    sp30[0] = -1.0f;
    sp30[12] = -M2C_FIELD(matrixStackTop, f32 *, 0x24) + D_8025F5F4;
    sp30[13] = M2C_FIELD(matrixStackTop, f32 *, 0x28) - D_8025F5F8;
    sp30[15] = 1.0f;
    sp30[11] = 0.0f;
    sp30[7] = 0.0f;
    sp30[3] = 0.0f;
    sp30[6] = 0.0f;
    sp30[2] = 0.0f;
    sp30[9] = 0.0f;
    sp30[1] = 0.0f;
    sp30[8] = 0.0f;
    sp30[4] = 0.0f;
    sp30[14] = M2C_FIELD(matrixStackTop, f32 *, 0x2C) - D_8025F5FC;
    sp70[0] = M2C_FIELD(matrixStackTop, f32 *, 0);
    sp70[4] = M2C_FIELD(matrixStackTop, f32 *, 0xC);
    sp70[8] = M2C_FIELD(matrixStackTop, f32 *, 0x18);
    sp70[1] = M2C_FIELD(matrixStackTop, f32 *, 4);
    sp70[5] = M2C_FIELD(matrixStackTop, f32 *, 0x10);
    sp70[9] = M2C_FIELD(matrixStackTop, f32 *, 0x1C);
    sp70[2] = M2C_FIELD(matrixStackTop, f32 *, 8);
    sp70[6] = M2C_FIELD(matrixStackTop, f32 *, 0x14);
    sp70[15] = 1.0f;
    sp70[11] = 0.0f;
    sp70[7] = 0.0f;
    sp70[3] = 0.0f;
    sp70[14] = 0.0f;
    sp70[13] = 0.0f;
    sp70[12] = 0.0f;
    sp70[10] = M2C_FIELD(matrixStackTop, f32 *, 0x20);
    guMtxCatF(var_fa0, sp70, sp30, sp30);
    temp_a2 = gSubDlCursor;
    M2C_FIELD(temp_a2, s32 *, 0) = 0xDA380007;
    M2C_FIELD(temp_a2, s32 *, 0xC) = (s32) (gMatrixPool + ((D_8025F5D0 << 6) + 0x980));
    M2C_FIELD(temp_a2, s32 *, 4) = (s32) (gMatrixPool + ((D_8025F5C4 << 6) + 0x4C0));
    M2C_FIELD(temp_a2, s32 *, 0x10) = 0xDB0E0000;
    temp_a3 = D_8025F5C4 * 2;
    M2C_FIELD(temp_a2, s32 *, 8) = 0xDA380005;
    gSubDlCursor = temp_a2 + 8;
    gSubDlCursor = temp_a2 + 0x10;
    gSubDlCursor = temp_a2 + 0x18;
    M2C_FIELD(temp_a2, s32 *, 0x14) = (s32) *(&D_802BA58E + temp_a3);
    guMtxF2L(sp30, D_802A8460 + (D_8025F5CC << 6), temp_a2, temp_a3);
    var_s0_2 = 0;
    temp_a1 = gSubDlCursor;
    var_t8 = D_802B43A8 + (D_802C0E00 * 0x10);
    gSubDlCursor = temp_a1 + 8;
    M2C_FIELD(temp_a1, s32 *, 0) = 0xDA380003;
    M2C_FIELD(temp_a1, s32 *, 4) = (s32) (D_802A8460 + (D_8025F5CC << 6));
    D_8025F5CC += 1;
    var_t1 = 0;
    if (temp_s7 != 0) {
        var_t3 = 0x400;
        var_t2 = 0;
        do {
            var_t0 = 0;
            var_a2 = var_t3;
            var_a1 = var_t2;
            var_a0 = var_t8 + 0xF;
loop_24:
            *var_t8 = (s16) (s32) *(&D_802BAFB0 + var_a1);
            M2C_FIELD(var_a0, s16 *, -0xD) = (s16) (s32) *(&D_802BAFB4 + var_a1);
            M2C_FIELD(var_a0, s16 *, -9) = 0;
            M2C_FIELD(var_a0, s16 *, -0xB) = (s16) (s32) *(&D_802BAFB8 + var_a1);
            var_t0 += 1;
            var_t8 += 0x10;
            M2C_FIELD(var_a0, s16 *, -7) = (s16) ((s32) *(&D_802C1020 + var_a2) * 2);
            temp_fv0_5 = *(&D_802C1024 + var_a2);
            var_a1 += 0xC;
            var_a2 += 8;
            M2C_FIELD(var_a0, s8 *, -1) = var_t1;
            M2C_FIELD(var_a0, s8 *, -2) = var_t1;
            M2C_FIELD(var_a0, s8 *, -3) = var_t1;
            M2C_FIELD(var_a0, s8 *, 0) = 0xC0;
            M2C_FIELD(var_a0, s16 *, -5) = (s16) ((s32) temp_fv0_5 * 2);
            var_a0 += 0x10;
            if (var_t0 < 2U) {
                goto loop_24;
            }
            var_t1 += 0xFF / (s32) temp_s7;
            var_t3 += 0x10;
            var_s0_2 += 1;
            var_t2 += 0x18;
        } while (var_s0_2 < temp_s7);
    }
    var_t1_2 = 0;
    var_s0_3 = 0;
    if (temp_s7 != 0) {
        var_t2_2 = 0;
        do {
            var_t0_2 = 0;
            var_a2_2 = var_s0_3 * 0x10;
            var_a1_2 = var_t2_2;
            var_a0_2 = var_t8 + 0xF;
loop_29:
            *var_t8 = (s16) (s32) *(&D_802BAFB0 + var_a1_2);
            M2C_FIELD(var_a0_2, s16 *, -0xD) = (s16) (s32) *(&D_802BAFB4 + var_a1_2);
            M2C_FIELD(var_a0_2, s16 *, -9) = 0;
            M2C_FIELD(var_a0_2, s16 *, -0xB) = (s16) (s32) *(&D_802BAFB8 + var_a1_2);
            var_t0_2 += 1;
            var_t8 += 0x10;
            M2C_FIELD(var_a0_2, s16 *, -7) = (s16) ((s32) *(&D_802C1020 + var_a2_2) * 2);
            temp_fv0_6 = *(&D_802C1024 + var_a2_2);
            var_a1_2 += 0xC;
            var_a2_2 += 8;
            M2C_FIELD(var_a0_2, s8 *, -1) = var_t1_2;
            M2C_FIELD(var_a0_2, s8 *, -2) = var_t1_2;
            M2C_FIELD(var_a0_2, s8 *, -3) = var_t1_2;
            M2C_FIELD(var_a0_2, s8 *, 0) = 0xC0;
            M2C_FIELD(var_a0_2, s16 *, -5) = (s16) ((s32) temp_fv0_6 * 2);
            var_a0_2 += 0x10;
            if (var_t0_2 < 2U) {
                goto loop_29;
            }
            var_t1_2 += 0xFF / (s32) temp_s7;
            var_s0_3 += 1;
            var_t2_2 += 0x18;
        } while (var_s0_3 < temp_s7);
    }
    temp_v0 = gSubDlCursor;
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0xFC127E24;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE200001C;
    M2C_FIELD(temp_v0, s32 *, 4) = 0x504A50;
    M2C_FIELD(temp_v0, s32 *, 8) = 0xD9FFF9FF;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0xD9FFFFFF;
    M2C_FIELD(temp_v0, s32 *, 0x14) = 0x200005;
    M2C_FIELD(temp_v0, s32 *, 0x18) = 0xD7000002;
    M2C_FIELD(temp_v0, s32 *, 0x1C) = 0x80008000;
    M2C_FIELD(temp_v0, s32 *, 0x24) = -0x604;
    temp_a1_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x148), M2C_UNK **, 0x18);
    gSubDlCursor = temp_v0 + 8;
    gSubDlCursor = temp_v0 + 0x10;
    gSubDlCursor = temp_v0 + 0x18;
    gSubDlCursor = temp_v0 + 0x20;
    gSubDlCursor = temp_v0 + 0x28;
    gSubDlCursor = temp_v0 + 0x30;
    gSubDlCursor = temp_v0 + 0x38;
    gSubDlCursor = temp_v0 + 0x40;
    gSubDlCursor = temp_v0 + 0x48;
    gSubDlCursor = temp_v0 + 0x50;
    M2C_FIELD(temp_v0, s32 *, 0x28) = 0xFD900000;
    M2C_FIELD(temp_v0, s32 *, 0x30) = 0xF5900000;
    M2C_FIELD(temp_v0, s32 *, 0x40) = 0xF3000000;
    M2C_FIELD(temp_v0, s32 *, 0x34) = 0x07014050;
    M2C_FIELD(temp_v0, s32 *, 0x38) = 0xE6000000;
    M2C_FIELD(temp_v0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x44) = 0x070FF000;
    M2C_FIELD(temp_v0, s32 *, 0x48) = 0xE7000000;
    D_802B284C = temp_a1_2;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x2C) = temp_a1_2;
    M2C_FIELD(temp_v0, s32 *, 0x4C) = 0;
    gSubDlCursor = temp_v0 + 0x58;
    gSubDlCursor = temp_v0 + 0x60;
    temp_a0 = temp_a1_2 + 0x200;
    M2C_FIELD(temp_v0, s32 *, 0x50) = 0xF5800400;
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0x14050;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 0xF2000000;
    M2C_FIELD(temp_v0, s32 *, 0x5C) = 0x7C07C;
    D_802CA280 = temp_a0;
    M2C_FIELD(temp_a1_2, u16 *, 0x200) = (u16) (M2C_FIELD(temp_a1_2, u16 *, 0x200) & 0xFFFE);
    var_t5 = D_802C0E00;
    gSubDlCursor = temp_v0 + 0x68;
    M2C_FIELD(temp_v0, s32 *, 0x60) = 0xFD100000;
    gSubDlCursor = temp_v0 + 0x70;
    M2C_FIELD(temp_v0, s32 *, 0x68) = 0xE8000000;
    gSubDlCursor = temp_v0 + 0x78;
    M2C_FIELD(temp_v0, s32 *, 0x74) = 0x07000000;
    gSubDlCursor = temp_v0 + 0x80;
    gSubDlCursor = temp_v0 + 0x88;
    M2C_FIELD(temp_v0, s32 *, 0x80) = 0xF0000000;
    M2C_FIELD(temp_v0, u16 **, 0x64) = temp_a0;
    M2C_FIELD(temp_v0, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x70) = 0xF5000100;
    M2C_FIELD(temp_v0, s32 *, 0x78) = 0xE6000000;
    M2C_FIELD(temp_v0, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x84) = 0x073FC000;
    M2C_FIELD(temp_v0, s32 *, 0x88) = 0xE7000000;
    M2C_FIELD(temp_v0, s32 *, 0x8C) = 0;
    gSubDlCursor = temp_v0 + 0x90;
    var_t6 = temp_s7;
    if (temp_s7 >= 2U) {
        var_t0_3 = var_t6;
        do {
            if (var_t0_3 >= 0x11U) {
                var_t0_3 = 0x10;
            }
            temp_v1_2 = var_t0_3 * 2;
            temp_a1_3 = var_t5 * 0x10;
            temp_a0_2 = gSubDlCursor;
            var_t5 = (var_t5 + temp_v1_2) - 2;
            var_s0_4 = 0;
            temp_t4 = var_t0_3 - 1;
            gSubDlCursor = temp_a0_2 + 8;
            M2C_FIELD(temp_a0_2, s32 *, 0) = (s32) (((temp_v1_2 & 0xFF) << 0xC) | (((temp_v1_2 & 0x7F) * 2) | 0x01000000));
            M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) (D_802B43A8 + temp_a1_3);
            if (temp_t4 != 0) {
                var_t3_2 = 6;
                var_t2_3 = 4;
                var_t1_3 = 2;
                do {
                    temp_a2_2 = var_t3_2 & 0xFF;
                    var_t3_2 += 4;
                    temp_a3_2 = var_t2_3 & 0xFF;
                    var_t2_3 += 4;
                    temp_a0_3 = var_t1_3 & 0xFF;
                    var_t1_3 += 4;
                    temp_a1_4 = gSubDlCursor;
                    temp_v0_2 = var_s0_4 * 4;
                    var_s0_4 += 1;
                    gSubDlCursor = temp_a1_4 + 8;
                    M2C_FIELD(temp_a1_4, s32 *, 0) = (s32) (((temp_v0_2 & 0xFF) << 0x10) | (temp_a0_3 << 8) | temp_a3_2 | 0x06000000);
                    M2C_FIELD(temp_a1_4, s32 *, 4) = (s32) ((temp_a0_3 << 0x10) | (temp_a2_2 << 8) | temp_a3_2);
                } while (var_s0_4 < temp_t4);
            }
            var_t6 -= var_t0_3;
            var_t0_3 = var_t6;
        } while (var_t6 >= 2U);
    }
    temp_a1_5 = gSubDlCursor;
    temp_a2_3 = D_802CA280;
    temp_a3_3 = D_802C0E00 + (temp_s7 * 2);
    gSubDlCursor = temp_a1_5 + 8;
    D_802C0E00 = temp_a3_3;
    M2C_FIELD(temp_a1_5, s32 *, 0) = 0xFC309661;
    M2C_FIELD(temp_a1_5, s32 *, 4) = 0x552EFF7F;
    gSubDlCursor = temp_a1_5 + 0x10;
    M2C_FIELD(temp_a1_5, s32 *, 8) = 0xE3001001;
    M2C_FIELD(temp_a1_5, s32 *, 0xC) = 0;
    temp_a0_4 = M2C_FIELD(temp_a2_3, u16 *, 0);
    D_802CA280 = temp_a2_3 + 0x1E;
    gSubDlCursor = temp_a1_5 + 0x18;
    M2C_FIELD(temp_a1_5, s32 *, 0x10) = 0xFB000000;
    temp_a0_5 = temp_a0_4 & 0xFFFF;
    M2C_FIELD(temp_a1_5, s32 *, 0x14) = (s32) ((((temp_a0_5 >> 8) & 0xF8) << 0x18) | (((temp_a0_5 >> 3) & 0xF8) << 0x10) | ((temp_a0_5 << 0xA) & 0xF800));
    var_t6_2 = temp_s7;
    M2C_FIELD(temp_a1_5, s32 *, 0x18) = 0xFA000000;
    temp_a0_6 = M2C_FIELD(temp_a2_3, u16 *, 0x1E) & 0xFFFF;
    M2C_FIELD(temp_a1_5, s32 *, 0x1C) = (s32) ((((temp_a0_6 >> 8) & 0xF8) << 0x18) | (((temp_a0_6 >> 3) & 0xF8) << 0x10) | ((temp_a0_6 << 0xA) & 0xF800) | 0xC0);
    var_t5_2 = temp_a3_3;
    temp_v1_3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x148), M2C_UNK **, 0x18);
    gSubDlCursor = temp_a1_5 + 0x20;
    gSubDlCursor = temp_a1_5 + 0x28;
    gSubDlCursor = temp_a1_5 + 0x30;
    gSubDlCursor = temp_a1_5 + 0x38;
    gSubDlCursor = temp_a1_5 + 0x40;
    M2C_FIELD(temp_a1_5, s32 *, 0x20) = 0xFD900000;
    M2C_FIELD(temp_a1_5, s32 *, 0x28) = 0xF5900000;
    M2C_FIELD(temp_a1_5, s32 *, 0x30) = 0xE6000000;
    M2C_FIELD(temp_a1_5, s32 *, 0x38) = 0xF3000000;
    M2C_FIELD(temp_a1_5, s32 *, 0x2C) = 0x07014050;
    M2C_FIELD(temp_a1_5, s32 *, 0x34) = 0;
    D_802B284C = temp_v1_3;
    M2C_FIELD(temp_a1_5, M2C_UNK **, 0x24) = temp_v1_3;
    M2C_FIELD(temp_a1_5, s32 *, 0x3C) = 0x070FF000;
    gSubDlCursor = temp_a1_5 + 0x48;
    M2C_FIELD(temp_a1_5, s32 *, 0x40) = 0xE7000000;
    gSubDlCursor = temp_a1_5 + 0x50;
    gSubDlCursor = temp_a1_5 + 0x58;
    M2C_FIELD(temp_a1_5, s32 *, 0x50) = 0xF2000000;
    M2C_FIELD(temp_a1_5, s32 *, 0x44) = 0;
    M2C_FIELD(temp_a1_5, s32 *, 0x48) = 0xF5800400;
    M2C_FIELD(temp_a1_5, s32 *, 0x4C) = 0x14050;
    M2C_FIELD(temp_a1_5, s32 *, 0x54) = 0x7C07C;
    if (temp_s7 >= 2U) {
        var_t0_4 = var_t6_2;
        do {
            if (var_t0_4 >= 0x11U) {
                var_t0_4 = 0x10;
            }
            temp_v1_4 = var_t0_4 * 2;
            temp_a1_6 = var_t5_2 * 0x10;
            temp_a0_7 = gSubDlCursor;
            var_t5_2 = (var_t5_2 + temp_v1_4) - 2;
            var_s0_5 = 0;
            temp_t4_2 = var_t0_4 - 1;
            gSubDlCursor = temp_a0_7 + 8;
            M2C_FIELD(temp_a0_7, s32 *, 0) = (s32) (((temp_v1_4 & 0xFF) << 0xC) | (((temp_v1_4 & 0x7F) * 2) | 0x01000000));
            M2C_FIELD(temp_a0_7, s32 *, 4) = (s32) (D_802B43A8 + temp_a1_6);
            if (temp_t4_2 != 0) {
                var_t3_3 = 6;
                var_t2_4 = 4;
                var_t1_4 = 2;
                do {
                    temp_a2_4 = var_t3_3 & 0xFF;
                    var_t3_3 += 4;
                    temp_a3_4 = var_t2_4 & 0xFF;
                    var_t2_4 += 4;
                    temp_a0_8 = var_t1_4 & 0xFF;
                    var_t1_4 += 4;
                    temp_a1_7 = gSubDlCursor;
                    temp_v0_3 = var_s0_5 * 4;
                    var_s0_5 += 1;
                    gSubDlCursor = temp_a1_7 + 8;
                    M2C_FIELD(temp_a1_7, s32 *, 0) = (s32) (((temp_v0_3 & 0xFF) << 0x10) | (temp_a0_8 << 8) | temp_a3_4 | 0x06000000);
                    M2C_FIELD(temp_a1_7, s32 *, 4) = (s32) ((temp_a0_8 << 0x10) | (temp_a2_4 << 8) | temp_a3_4);
                } while (var_s0_5 < temp_t4_2);
            }
            var_t6_2 -= var_t0_4;
            var_t0_4 = var_t6_2;
        } while (var_t6_2 >= 2U);
    }
    D_802C0E00 += temp_s7 * 2;
    if (!(M2C_FIELD(arg0, s32 *, 0x16C) & 2)) {
        temp_v0_4 = gSubDlCursor;
        gSubDlCursor = temp_v0_4 + 8;
        gSubDlCursor = temp_v0_4 + 0x10;
        gSubDlCursor = temp_v0_4 + 0x18;
        gSubDlCursor = temp_v0_4 + 0x20;
        gSubDlCursor = temp_v0_4 + 0x28;
        gSubDlCursor = temp_v0_4 + 0x30;
        gSubDlCursor = temp_v0_4 + 0x38;
        M2C_FIELD(temp_v0_4, s32 *, 0x30) = 0xFB000000;
        gSubDlCursor = temp_v0_4 + 0x40;
        M2C_FIELD(temp_v0_4, s32 *, 0x38) = 0xFA000000;
        M2C_FIELD(temp_v0_4, s32 *, 0x3C) = -0x80;
        gSubDlCursor = temp_v0_4 + 0x48;
        M2C_FIELD(temp_v0_4, s32 *, 0x40) = 0xFD900000;
        M2C_FIELD(temp_v0_4, M2C_UNK **, 0x44) = &D_80260DF0;
        gSubDlCursor = temp_v0_4 + 0x50;
        M2C_FIELD(temp_v0_4, s32 *, 0x48) = 0xF5900000;
        gSubDlCursor = temp_v0_4 + 0x58;
        M2C_FIELD(temp_v0_4, s32 *, 0x50) = 0xE6000000;
        M2C_FIELD(temp_v0_4, s32 *, 0) = 0xE200001C;
        M2C_FIELD(temp_v0_4, s32 *, 4) = 0x504A50;
        M2C_FIELD(temp_v0_4, s32 *, 8) = 0xD9FFF9FF;
        M2C_FIELD(temp_v0_4, s32 *, 0xC) = 0;
        M2C_FIELD(temp_v0_4, s32 *, 0x10) = 0xD9FFFFFF;
        M2C_FIELD(temp_v0_4, s32 *, 0x14) = 0x200005;
        M2C_FIELD(temp_v0_4, s32 *, 0x18) = 0xD7000002;
        M2C_FIELD(temp_v0_4, s32 *, 0x1C) = 0x80008000;
        M2C_FIELD(temp_v0_4, s32 *, 0x20) = 0xFC309661;
        M2C_FIELD(temp_v0_4, s32 *, 0x24) = 0x552EFF7F;
        M2C_FIELD(temp_v0_4, s32 *, 0x28) = 0xE3001001;
        M2C_FIELD(temp_v0_4, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_v0_4, s32 *, 0x34) = 0xC4C4C400;
        M2C_FIELD(temp_v0_4, s32 *, 0x4C) = 0x07014070;
        M2C_FIELD(temp_v0_4, s32 *, 0x54) = 0;
        M2C_FIELD(temp_v0_4, s32 *, 0x58) = 0xF3000000;
        M2C_FIELD(temp_v0_4, s32 *, 0x60) = 0xE7000000;
        M2C_FIELD(temp_v0_4, s32 *, 0x5C) = 0x073FF100;
        M2C_FIELD(temp_v0_4, s32 *, 0x64) = 0;
        M2C_FIELD(temp_v0_4, s32 *, 0x68) = 0xF5801000;
        M2C_FIELD(temp_v0_4, s32 *, 0x6C) = 0x14070;
        M2C_FIELD(temp_v0_4, s32 *, 0x70) = 0xF2000000;
        M2C_FIELD(temp_v0_4, s32 *, 0x74) = 0x1FC07C;
        temp_ft0_3 = M2C_FIELD(arg0, f32 *, 0x168);
        var_a3 = 0x3C;
        gSubDlCursor = temp_v0_4 + 0x60;
        gSubDlCursor = temp_v0_4 + 0x68;
        gSubDlCursor = temp_v0_4 + 0x70;
        gSubDlCursor = temp_v0_4 + 0x78;
        var_s0_6 = 0;
        if ((temp_ft0_3 * 0.75f) <= (f32) 0x3C) {
            var_a3 = (s32) (temp_ft0_3 * 0.3f);
        }
        var_a2_3 = 0;
        var_a0_3 = var_t8 + 0xF;
        do {
            M2C_FIELD(var_t8, s16 *, 0) = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x164) * -0.6f);
            M2C_FIELD(var_a0_3, s16 *, -0xD) = (s16) (s32) (-M2C_FIELD(arg0, f32 *, 0x168) * 1.05f);
            M2C_FIELD(var_a0_3, s16 *, -9) = 0;
            M2C_FIELD(var_a0_3, s16 *, -7) = 0;
            M2C_FIELD(var_a0_3, s16 *, -5) = 0x7C0;
            M2C_FIELD(var_a0_3, s8 *, -1) = 0xFF;
            M2C_FIELD(var_a0_3, s8 *, -2) = 0xFF;
            M2C_FIELD(var_a0_3, s8 *, -3) = 0xFF;
            M2C_FIELD(var_a0_3, s8 *, 0) = 0xFF;
            M2C_FIELD(var_a0_3, s16 *, -0xB) = (s16) ((s32) sp10[2] - var_a2_3);
            temp_t8 = var_t8 + 0x10;
            M2C_FIELD(var_t8, s16 *, 0x10) = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x164) * 0.6f);
            temp_a0_9 = var_a0_3 + 0x10;
            M2C_FIELD(temp_a0_9, s16 *, -0xD) = (s16) (s32) (-M2C_FIELD(arg0, f32 *, 0x168) * 1.05f);
            M2C_FIELD(temp_a0_9, s16 *, -9) = 0;
            M2C_FIELD(temp_a0_9, s16 *, -7) = 0x1FC0;
            M2C_FIELD(temp_a0_9, s16 *, -5) = 0x7C0;
            M2C_FIELD(temp_a0_9, s8 *, -1) = 0xFF;
            M2C_FIELD(temp_a0_9, s8 *, -2) = 0xFF;
            M2C_FIELD(temp_a0_9, s8 *, -3) = 0xFF;
            M2C_FIELD(var_a0_3, s8 *, 0x10) = 0xFF;
            M2C_FIELD(temp_a0_9, s16 *, -0xB) = (s16) ((s32) sp10[2] - var_a2_3);
            temp_t8_2 = temp_t8 + 0x10;
            M2C_FIELD(temp_t8, s16 *, 0x10) = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x164) * 0.6f);
            temp_a0_10 = temp_a0_9 + 0x10;
            M2C_FIELD(temp_a0_10, s16 *, -0xD) = (s16) ((s32) -M2C_FIELD(arg0, f32 *, 0x168) + var_a3 + var_a2_3);
            M2C_FIELD(temp_a0_10, s16 *, -9) = 0;
            M2C_FIELD(temp_a0_10, s16 *, -0xB) = (s16) ((s32) sp10[2] - var_a2_3);
            M2C_FIELD(temp_a0_10, s16 *, -7) = 0x1FC0;
            M2C_FIELD(temp_a0_10, s16 *, -5) = 0;
            M2C_FIELD(temp_a0_10, s8 *, -1) = 0xFF;
            M2C_FIELD(temp_a0_10, s8 *, -2) = 0xFF;
            M2C_FIELD(temp_a0_10, s8 *, -3) = 0xFF;
            M2C_FIELD(temp_a0_9, s8 *, 0x10) = 0xFF;
            M2C_FIELD(temp_t8_2, s16 *, 0x10) = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x164) * -0.6f);
            temp_a0_11 = temp_a0_10 + 0x10;
            M2C_FIELD(temp_a0_11, s16 *, -0xD) = (s16) ((s32) -M2C_FIELD(arg0, f32 *, 0x168) + var_a3 + var_a2_3);
            var_s0_6 += 1;
            var_t8 = temp_t8_2 + 0x10 + 0x10;
            M2C_FIELD(temp_a0_11, s16 *, -9) = 0;
            M2C_FIELD(temp_a0_11, s16 *, -7) = 0;
            M2C_FIELD(temp_a0_11, s16 *, -5) = 0;
            M2C_FIELD(temp_a0_11, s8 *, -1) = 0xFF;
            M2C_FIELD(temp_a0_11, s8 *, -2) = 0xFF;
            M2C_FIELD(temp_a0_11, s8 *, -3) = 0xFF;
            M2C_FIELD(temp_a0_10, s8 *, 0x10) = 0xFF;
            M2C_FIELD(temp_a0_11, s16 *, -0xB) = (s16) ((s32) sp10[2] - var_a2_3);
            var_a0_3 = temp_a0_11 + 0x10;
            var_a2_3 += 0x14;
        } while (var_s0_6 < 3U);
        temp_a1_8 = gSubDlCursor;
        gSubDlCursor = temp_a1_8 + 8;
        M2C_FIELD(temp_a1_8, s32 *, 0) = 0x0100C018;
        temp_v1_5 = D_802B43A8 + (D_802C0E00 * 0x10);
        temp_v0_5 = D_802C0E00 + 0xC;
        D_802C0E00 = temp_v0_5;
        M2C_FIELD(temp_a1_8, s32 *, 4) = temp_v1_5;
        if (temp_v0_5 >= poolAEntryCount) {
loop_53:
            goto loop_53;
        }
        temp_v0_6 = gSubDlCursor;
        gSubDlCursor = temp_v0_6 + 8;
        M2C_FIELD(temp_v0_6, s32 *, 4) = 0x604;
        gSubDlCursor = temp_v0_6 + 0x10;
        M2C_FIELD(temp_v0_6, s32 *, 0) = 0x06040200;
        M2C_FIELD(temp_v0_6, s32 *, 8) = 0x060A0806;
        M2C_FIELD(temp_v0_6, s32 *, 0xC) = 0x60C0A;
        gSubDlCursor = temp_v0_6 + 0x18;
        M2C_FIELD(temp_v0_6, s32 *, 0x10) = 0x06100E0C;
        M2C_FIELD(temp_v0_6, s32 *, 0x14) = 0xC1210;
        /* Duplicate return node #55. Try simplifying control flow for better match */
        temp_v1_6 = gSubDlCursor;
        gSubDlCursor = temp_v1_6 + 8;
        M2C_FIELD(temp_v1_6, s32 *, 4) = 0x8000;
        gSubDlCursor = temp_v1_6 + 0x10;
        gSubDlCursor = temp_v1_6 + 0x18;
        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE3001001;
        M2C_FIELD(temp_v1_6, s32 *, 8) = 0xDA380007;
        M2C_FIELD(temp_v1_6, s32 *, 0xC) = (s32) D_802BA504;
        M2C_FIELD(temp_v1_6, s32 *, 0x10) = 0xDA380005;
        M2C_FIELD(temp_v1_6, s32 *, 0x14) = (s32) (gMatrixPool + ((D_8025F5D0 << 6) + 0x980));
        gSubDlCursor = temp_v1_6 + 0x20;
        M2C_FIELD(temp_v1_6, s32 *, 0x18) = 0xDB0E0000;
        M2C_FIELD(temp_v1_6, s32 *, 0x1C) = (s32) *D_802B4874;
        return;
    }
    temp_v1_6 = gSubDlCursor;
    gSubDlCursor = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0x8000;
    gSubDlCursor = temp_v1_6 + 0x10;
    gSubDlCursor = temp_v1_6 + 0x18;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE3001001;
    M2C_FIELD(temp_v1_6, s32 *, 8) = 0xDA380007;
    M2C_FIELD(temp_v1_6, s32 *, 0xC) = (s32) D_802BA504;
    M2C_FIELD(temp_v1_6, s32 *, 0x10) = 0xDA380005;
    M2C_FIELD(temp_v1_6, s32 *, 0x14) = (s32) (gMatrixPool + ((D_8025F5D0 << 6) + 0x980));
    gSubDlCursor = temp_v1_6 + 0x20;
    M2C_FIELD(temp_v1_6, s32 *, 0x18) = 0xDB0E0000;
    M2C_FIELD(temp_v1_6, s32 *, 0x1C) = (s32) *D_802B4874;
}
