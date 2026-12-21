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

M2C_UNK guMtxF2L(f32 *, s32);                       /* extern */
M2C_UNK memcpy(void *, s32, s32);           /* extern */
extern s32 D_8025F5CC;
extern s32 poolAEntryCount;
extern f32 D_8025F5F4;
extern f32 D_8025F5F8;
extern f32 D_8025F5FC;
extern f64 D_80270760;
extern f64 D_80270768;
extern f64 D_80270770;
extern s32 D_80283134;
extern s32 D_80283138;
extern void *D_80283174;
extern M2C_UNK D_802A6108;
extern s32 D_802A8460;
extern M2C_UNK D_802A8970;
extern f32 D_802A8D78;
extern s32 D_802AB144;
extern void *matrixStackTop;
extern M2C_UNK D_802B2380;
extern M2C_UNK D_802B2384;
extern s32 D_802B274C;
extern s32 D_802B284C;
extern s32 D_802B2850;
extern s32 D_802B4384;
extern s32 D_802B43A8;
extern void *gSubDlCursor;
extern s32 *D_802B6294;
extern f32 D_802BADB8;
extern f32 D_802BADC0;
extern M2C_UNK D_802C0A00;
extern s32 D_802C0E00;
extern s32 D_802C0FE8;
extern s32 D_802C0FFC;
extern f32 D_802C182C;

void func_802189C4(void) {
    f32 sp10[16];
    s32 sp68;
    f32 temp_fv1;
    f32 var_fv1;
    s16 *var_t6;
    s32 *temp_a2;
    s32 *var_v1;
    s32 temp_a2_2;
    s32 temp_ft0;
    s32 temp_ft0_2;
    s32 temp_s0;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_6;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_fp;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s2;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s4;
    s32 var_s5;
    s32 var_s7;
    s32 var_s7_2;
    s32 var_t0;
    s32 var_t4;
    s32 var_t5;
    u8 temp_v0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_a3;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_4;
    void *temp_v1_5;
    void *var_t3;

    var_fv1 = fabsf(D_802A8D78);
    if (var_fv1 < D_802C182C) {
        var_fv1 = D_802C182C;
    }
    var_s7 = 0x400;
    if (!(var_fv1 <= 8.0f)) {
        var_s7 = (s32) (D_80270760 / (f64) var_fv1);
    }
    sp10[11] = 0.0f;
    sp10[7] = 0.0f;
    sp10[3] = 0.0f;
    sp10[6] = 0.0f;
    sp10[2] = 0.0f;
    sp10[9] = 0.0f;
    sp10[1] = 0.0f;
    sp10[8] = 0.0f;
    sp10[4] = 0.0f;
    sp10[0] = 1.0f;
    sp10[10] = 1.0f;
    sp10[12] = D_8025F5F4;
    sp10[15] = 1.0f;
    sp10[13] = -D_8025F5F8;
    sp10[14] = -D_8025F5FC;
    sp10[5] = (f32) (D_80270768 / (f64) (f32) var_s7);
    guMtxF2L(sp10, D_802A8460 + (D_8025F5CC << 6));
    temp_v1 = gSubDlCursor;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xDA380003;
    M2C_FIELD(temp_v1, s32 *, 4) = (s32) (D_802A8460 + (D_8025F5CC << 6));
    temp_t2 = M2C_FIELD(D_80283174, s32 *, 0x18);
    M2C_FIELD(temp_v1, s32 *, 8) = 0xFD500000;
    M2C_FIELD(temp_v1, s32 *, 0x10) = 0xF5500000;
    M2C_FIELD(temp_v1, s32 *, 0x18) = 0xE6000000;
    M2C_FIELD(temp_v1, s32 *, 0x20) = 0xF3000000;
    M2C_FIELD(temp_v1, s32 *, 0x28) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 0x14) = 0x07054150;
    M2C_FIELD(temp_v1, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_v1, s32 *, 0x24) = 0x070FF000;
    M2C_FIELD(temp_v1, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_v1, s32 *, 0x30) = 0xF5400400;
    M2C_FIELD(temp_v1, s32 *, 0x34) = 0x54150;
    M2C_FIELD(temp_v1, s32 *, 0x38) = 0xF2000000;
    M2C_FIELD(temp_v1, s32 *, 0x3C) = 0x7C07C;
    M2C_FIELD(temp_v1, s32 *, 0xC) = temp_t2;
    var_s5 = D_802C0E00;
    var_s1 = 0;
    D_8025F5CC += 1;
    var_t6 = D_802B43A8 + (var_s5 * 0x10);
    gSubDlCursor = temp_v1 + 8;
    gSubDlCursor = temp_v1 + 0x10;
    gSubDlCursor = temp_v1 + 0x18;
    gSubDlCursor = temp_v1 + 0x20;
    gSubDlCursor = temp_v1 + 0x28;
    gSubDlCursor = temp_v1 + 0x30;
    gSubDlCursor = temp_v1 + 0x38;
    gSubDlCursor = temp_v1 + 0x40;
    D_802B284C = temp_t2;
    if (D_802B4384 > 0) {
        var_t5 = 0;
        var_s3 = 0;
loop_6:
        var_a0 = 0xFE;
        if (D_802C0FFC > 0) {
            var_a0 = (0x10 - *(s32 *)(var_t5 + D_802B6294)) << 5;
        }
        if (var_a0 >= 0x100) {
            var_a0 = 0xFF;
        }
        var_t4 = 0;
        *(s32 *)(var_t5 + D_802B274C) = var_a0;
        if (*(s32 *)(var_t5 + D_802B6294) > 0) {
            var_t3 = var_t6 + 0xF;
            do {
                temp_t1 = (var_s1 * 0x10) + var_t4;
                temp_a0 = (temp_t1 * 0xC) + D_802C0FE8;
                temp_fv1 = M2C_FIELD(temp_a0, f32 *, 0);
                temp_ft0 = (s32) temp_fv1;
                temp_ft0_2 = (s32) M2C_FIELD(temp_a0, f32 *, 8);
                temp_v1_2 = (s32) ((temp_ft0 + temp_ft0_2) * 2) >> 2;
                *var_t6 = (s16) -(s32) (temp_fv1 + M2C_FIELD(matrixStackTop, f32 *, 0x24));
                M2C_FIELD(var_t3, s16 *, -0xD) = (s16) (s32) ((M2C_FIELD(temp_a0, f32 *, 4) + M2C_FIELD(matrixStackTop, f32 *, 0x28)) * (f32) var_s7);
                M2C_FIELD(var_t3, s16 *, -9) = 0;
                M2C_FIELD(var_t3, s16 *, -7) = (s16) (((temp_ft0 - ((s32) ((f64) D_802BADB8 / D_80270770) << 7)) * 0x10) + *(s32 *)((((temp_v1_2 + D_80283134) & 0xFF) * 4) + &D_802C0A00));
                M2C_FIELD(var_t3, s16 *, -5) = (s16) (((temp_ft0_2 - ((s32) ((f64) D_802BADC0 / D_80270770) << 7)) * 0x10) + *(s32 *)((((temp_v1_2 + D_80283138) & 0xFF) * 4) + &D_802A8970));
                M2C_FIELD(var_t3, s16 *, -0xB) = (s16) (s32) (M2C_FIELD(temp_a0, f32 *, 8) + M2C_FIELD(matrixStackTop, f32 *, 0x2C));
                temp_v0 = *(u8 *)(D_802AB144 + temp_t1);
                M2C_FIELD(var_t3, s8 *, 0) = (s8) (s32) M2C_FIELD((var_s3 + D_802B2850), f32 *, 0x1C);
                M2C_FIELD(var_t3, u8 *, -1) = temp_v0;
                M2C_FIELD(var_t3, u8 *, -2) = temp_v0;
                M2C_FIELD(var_t3, u8 *, -3) = temp_v0;
                var_t4 += 1;
                var_t6 += 0x10;
                var_t3 += 0x10;
            } while (var_t4 < *(s32 *)(var_t5 + D_802B6294));
        }
        temp_v1_3 = D_802C0E00 + *(s32 *)(var_t5 + D_802B6294);
        D_802C0E00 = temp_v1_3;
        if (temp_v1_3 < poolAEntryCount) {
            var_t5 += 4;
            var_s1 += 1;
            var_s3 += 0x28;
            if (var_s1 >= D_802B4384) {
                goto block_18;
            }
            goto loop_6;
        }
loop_16:
        goto loop_16;
    }
block_18:
    var_s3_2 = -1;
    var_fp = -1;
    var_s7_2 = -1;
    temp_v0_2 = D_802B4384 - 2;
    var_s1_2 = 0;
    if (temp_v0_2 > 0) {
        var_v1 = D_802B6294;
        do {
            var_s1_2 += 1;
            var_s5 += *var_v1;
            var_v1 += 4;
        } while (var_s1_2 < temp_v0_2);
    }
    temp_v0_3 = gSubDlCursor;
    var_s1_3 = D_802B4384 - 2;
    gSubDlCursor = temp_v0_3 + 8;
    M2C_FIELD(temp_v0_3, s32 *, 0) = 0xFD100000;
    M2C_FIELD(temp_v0_3, M2C_UNK **, 4) = &D_802A6108;
    gSubDlCursor = temp_v0_3 + 0x10;
    M2C_FIELD(temp_v0_3, s32 *, 8) = 0xE8000000;
    gSubDlCursor = temp_v0_3 + 0x18;
    M2C_FIELD(temp_v0_3, s32 *, 0x14) = 0x07000000;
    gSubDlCursor = temp_v0_3 + 0x20;
    M2C_FIELD(temp_v0_3, s32 *, 0x18) = 0xE6000000;
    gSubDlCursor = temp_v0_3 + 0x28;
    M2C_FIELD(temp_v0_3, s32 *, 0x20) = 0xF0000000;
    gSubDlCursor = temp_v0_3 + 0x30;
    M2C_FIELD(temp_v0_3, s32 *, 0xC) = 0;
    M2C_FIELD(temp_v0_3, s32 *, 0x10) = 0xF5000100;
    M2C_FIELD(temp_v0_3, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_v0_3, s32 *, 0x24) = 0x073FC000;
    M2C_FIELD(temp_v0_3, s32 *, 0x28) = 0xE7000000;
    M2C_FIELD(temp_v0_3, s32 *, 0x2C) = 0;
    if (var_s1_3 >= 0) {
        var_t0 = 0xE7000000;do{
        var_s2 = var_s1_3 * 4;}while(0);
        var_s4 = var_s1_3 * 0x28;
        do {
            temp_v1_4 = var_s4 + D_802B2850;
            if (M2C_FIELD(temp_v1_4, s16 *, 0x20) == 0) {
                if ((M2C_FIELD(temp_v1_4, f32 *, 0x1C) == 255.0f) && (M2C_FIELD(temp_v1_4, f32 *, 0x44) == 255.0f)) {
                    if (var_s3_2 != 1) {
                        var_a0_2 = 0x552230;
                        var_s3_2 = 1;
                        goto block_30;
                    }
                } else if (var_s3_2 != 2) {
                    var_a0_2 = 0x504A50;
                    var_s3_2 = 2;
block_30:
                    gSubDlCursor += 8;
                    M2C_FIELD(gSubDlCursor, s32 *, 0) = var_t0;
                    M2C_FIELD(gSubDlCursor, s32 *, 4) = 0;
                    gSubDlCursor += 0x10;
                    M2C_FIELD(gSubDlCursor, s32 *, 8) = 0xE200001C;
                    M2C_FIELD(gSubDlCursor, s32 *, 0xC) = var_a0_2;
                }
                temp_a2 = var_s2 + D_802B274C;
                if (var_s7_2 != *temp_a2) {
                    temp_a0_2 = gSubDlCursor;
                    M2C_FIELD(temp_a0_2, s32 *, 0) = 0xF5400400;
                    gSubDlCursor = temp_a0_2 + 8;
                    M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) (((((s32) *temp_a2 >> 4) & 0xF) << 0x14) | 0x54150);
                    var_s7_2 = *temp_a2;
                }
                if (var_fp != 0) {
                    temp_v1_5 = gSubDlCursor;
                    var_fp = 0;
                    gSubDlCursor = temp_v1_5 + 8;
                    M2C_FIELD(temp_v1_5, s32 *, 4) = -0x604;
                    gSubDlCursor = temp_v1_5 + 0x10;
                    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xFC127E24;
                    M2C_FIELD(temp_v1_5, s32 *, 8) = 0xD7000002;
                    M2C_FIELD(temp_v1_5, s32 *, 0xC) = -1;
                }
                temp_a3 = gSubDlCursor;
                temp_a1 = var_s2 + D_802B6294;
                M2C_FIELD(temp_a3, s32 *, 4) = (s32) (D_802B43A8 + (var_s5 * 0x10));
                temp_v1_6 = M2C_FIELD(temp_a1, s32 *, 0) + M2C_FIELD(temp_a1, s32 *, 4);
                M2C_FIELD(temp_a3, s32 *, 0) = (s32) (((temp_v1_6 & 0xFF) << 0xC) | (((temp_v1_6 & 0x7F) * 2) | 0x01000000));
                temp_s0 = ((((s32) M2C_FIELD(temp_a1, s32 *, 0) >> 1) * 0x1B) + (((s32) M2C_FIELD(temp_a1, s32 *, 4) >> 1) * 3)) * 4;
                temp_a2_2 = *(&D_802B2384 + temp_s0);
                temp_a0_3 = temp_a3 + 8;
                gSubDlCursor = temp_a0_3;
                if (temp_a2_2 != 0) {
                    sp68 = var_t0;
                    memcpy(temp_a0_3, *(&D_802B2380 + temp_s0), temp_a2_2);
                    gSubDlCursor += ((u32) *(&D_802B2384 + temp_s0) >> 3) * 8;
                }
            }
            var_s4 -= 0x28;
            temp_v0_4 = M2C_FIELD((var_s2 + D_802B6294), s32 *, -4);
            var_s1_3 -= 1;
            var_s2 -= 4;
            var_s5 -= temp_v0_4;
        } while (var_s1_3 >= 0);
    }
}
