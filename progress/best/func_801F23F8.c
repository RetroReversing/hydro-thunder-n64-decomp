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

extern M2C_UNK D_8025AAC0;
extern M2C_UNK D_8025AB00;
extern M2C_UNK D_8026E1CC;
extern M2C_UNK D_8026E1EC;
extern s32 D_8027E09C;
extern void *matrixStackTop;
extern s32 D_802B43A8;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gSubDlCursor;
extern s32 D_802C0E00;

void func_801F23F8(s32 arg0, void *arg1) {
    void *_cur1;
    u8 sp[256];
    f32 sp0;
    f32 sp4;
    f32 sp8;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    f32 temp_ft1;
    s16 *var_a3;
    s16 var_v0_2;
    s32 *var_t0_2;
    s32 *var_t1_2;
    s32 var_a2;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    void *temp_v0;
    void *temp_v1;
    void *var_a0;
    void *var_a1;
    void *var_a2_2;
    void *var_v0;

    sp10 = M2C_FIELD(&D_8026E1CC, s32 *, 0);
    sp14 = M2C_FIELD(&D_8026E1CC, s32 *, 4);
    sp18 = M2C_FIELD(&D_8026E1CC, s32 *, 8);
    sp1C = M2C_FIELD(&D_8026E1CC, s32 *, 0xC);
    sp20 = M2C_FIELD(&D_8026E1CC, s32 *, 0x10);
    sp24 = M2C_FIELD(&D_8026E1CC, s32 *, 0x14);
    sp28 = M2C_FIELD(&D_8026E1CC, s32 *, 0x18);
    sp2C = M2C_FIELD(&D_8026E1CC, s32 *, 0x1C);
    sp30 = M2C_FIELD(&D_8026E1EC, s32 *, 0);
    sp34 = M2C_FIELD(&D_8026E1EC, s32 *, 4);
    sp38 = M2C_FIELD(&D_8026E1EC, s32 *, 8);
    sp3C = M2C_FIELD(&D_8026E1EC, s32 *, 0xC);
    sp40 = M2C_FIELD(&D_8026E1EC, s32 *, 0x10);
    sp44 = M2C_FIELD(&D_8026E1EC, s32 *, 0x14);
    sp48 = M2C_FIELD(&D_8026E1EC, s32 *, 0x18);
    sp4C = M2C_FIELD(&D_8026E1EC, s32 *, 0x1C);
    if (arg0 != 0) {
        if (arg0 != D_8027E09C) {
            if (arg0 != 2) {
                if (arg0 < 3) {
                    if (arg0 != 1) {
                        var_t2 = 0;
                    } else {
                        var_a2 = 0x070FF400;
                        var_t0 = 0xF5800400;
                        var_v0 = gSubDlCursor;
                        var_t1 = 0x7C07C;
                        gSubDlCursor = var_v0 + 8;
                        M2C_FIELD(var_v0, s32 *, 0) = 0xFB000000;
                        gSubDlCursor = var_v0 + 0x10;
                        M2C_FIELD(var_v0, s32 *, 8) = 0xFA000000;
                        M2C_FIELD(var_v0, s32 *, 0xC) = -0x60;
                        gSubDlCursor = var_v0 + 0x18;
                        M2C_FIELD(var_v0, s32 *, 0x10) = 0xFD900000;
                        M2C_FIELD(var_v0, M2C_UNK **, 0x14) = &D_8025AB00;
                        gSubDlCursor = var_v0 + 0x20;
                        M2C_FIELD(var_v0, s32 *, 0x18) = 0xF5900000;
                        gSubDlCursor = var_v0 + 0x28;
                        M2C_FIELD(var_v0, s32 *, 0x20) = 0xE6000000;
                        gSubDlCursor = var_v0 + 0x30;
                        M2C_FIELD(var_v0, s32 *, 0x28) = 0xF3000000;
                        gSubDlCursor = var_v0 + 0x38;
                        M2C_FIELD(var_v0, s32 *, 0x30) = 0xE7000000;
                        gSubDlCursor = var_v0 + 0x40;
                        gSubDlCursor = var_v0 + 0x48;
                        M2C_FIELD(var_v0, s32 *, 4) = 0x40404000;
                        goto block_11;
                    }
                } else if (arg0 != 3) {
                    var_t2 = 0;
                } else {
                    var_a2 = 0x0701F800;
                    var_t0 = 0xF5800200;
                    var_v0 = gSubDlCursor;
                    var_t1 = 0x3C01C;
                    gSubDlCursor = var_v0 + 8;
                    M2C_FIELD(var_v0, s32 *, 0) = 0xFB000000;
                    M2C_FIELD(var_v0, s32 *, 4) = 0xBC000000;
                    gSubDlCursor = var_v0 + 0x10;
                    M2C_FIELD(var_v0, s32 *, 8) = 0xFA000000;
                    gSubDlCursor = var_v0 + 0x18;
                    M2C_FIELD(var_v0, s32 *, 0x10) = 0xFD900000;
                    M2C_FIELD(var_v0, M2C_UNK **, 0x14) = &D_8025AAC0;
                    gSubDlCursor = var_v0 + 0x20;
                    M2C_FIELD(var_v0, s32 *, 0x18) = 0xF5900000;
                    gSubDlCursor = var_v0 + 0x28;
                    M2C_FIELD(var_v0, s32 *, 0x20) = 0xE6000000;
                    gSubDlCursor = var_v0 + 0x30;
                    M2C_FIELD(var_v0, s32 *, 0x28) = 0xF3000000;
                    gSubDlCursor = var_v0 + 0x38;
                    M2C_FIELD(var_v0, s32 *, 0x30) = 0xE7000000;
                    gSubDlCursor = var_v0 + 0x40;
                    gSubDlCursor = var_v0 + 0x48;
                    M2C_FIELD(var_v0, s32 *, 0xC) = 0xFFFF00FF;
block_11:
                    M2C_FIELD(var_v0, s32 *, 0x1C) = 0x07098260;
                    M2C_FIELD(var_v0, s32 *, 0x24) = 0;
                    M2C_FIELD(var_v0, s32 *, 0x2C) = var_a2;
                    M2C_FIELD(var_v0, s32 *, 0x34) = 0;
                    M2C_FIELD(var_v0, s32 *, 0x38) = var_t0;
                    M2C_FIELD(var_v0, s32 *, 0x3C) = 0x98260;
                    M2C_FIELD(var_v0, s32 *, 0x40) = 0xF2000000;
                    M2C_FIELD(var_v0, s32 *, 0x44) = var_t1;
                    goto block_12;
                }
            } else {
                temp_v0 = gSubDlCursor;
                gSubDlCursor = temp_v0 + 8;
                M2C_FIELD(temp_v0, s32 *, 0) = 0xFB000000;
                M2C_FIELD(temp_v0, s32 *, 4) = -0x100;
                gSubDlCursor = temp_v0 + 0x10;
                M2C_FIELD(temp_v0, s32 *, 8) = 0xFA000000;
                M2C_FIELD(temp_v0, s32 *, 0xC) = -1;
                gSubDlCursor = temp_v0 + 0x18;
                M2C_FIELD(temp_v0, s32 *, 0x10) = 0xFD900000;
                M2C_FIELD(temp_v0, M2C_UNK **, 0x14) = &D_8025AAC0;
                gSubDlCursor = temp_v0 + 0x20;
                M2C_FIELD(temp_v0, s32 *, 0x18) = 0xF5900000;
                gSubDlCursor = temp_v0 + 0x28;
                M2C_FIELD(temp_v0, s32 *, 0x20) = 0xE6000000;
                gSubDlCursor = temp_v0 + 0x30;
                M2C_FIELD(temp_v0, s32 *, 0x28) = 0xF3000000;
                gSubDlCursor = temp_v0 + 0x38;
                M2C_FIELD(temp_v0, s32 *, 0x30) = 0xE7000000;
                gSubDlCursor = temp_v0 + 0x40;
                gSubDlCursor = temp_v0 + 0x48;
                M2C_FIELD(temp_v0, s32 *, 0x1C) = 0x07098260;
                M2C_FIELD(temp_v0, s32 *, 0x24) = 0;
                M2C_FIELD(temp_v0, s32 *, 0x2C) = 0x0701F800;
                M2C_FIELD(temp_v0, s32 *, 0x34) = 0;
                M2C_FIELD(temp_v0, s32 *, 0x38) = 0xF5800200;
                M2C_FIELD(temp_v0, s32 *, 0x3C) = 0x98260;
                M2C_FIELD(temp_v0, s32 *, 0x40) = 0xF2000000;
                M2C_FIELD(temp_v0, s32 *, 0x44) = 0x3C01C;
                goto block_12;
            }
        } else {
block_12:
            var_t2 = 0;
        }
        var_t1_2 = &sp34;
        var_a2_2 = sp;
        var_t0_2 = &sp14;
        var_a1 = arg1;
        var_a3 = D_802B43A8 + (D_802C0E00 * 0x10);
        var_a0 = (s8 *) var_a3 + 0xF;
        do {
            _cur1 = matrixStackTop;
            temp_ft1 = (M2C_FIELD(_cur1, f32 *, 0) * (2.0f * M2C_FIELD(var_a1, f32 *, 0))) + (M2C_FIELD(_cur1, f32 *, 0xC) * (2.0f * M2C_FIELD(var_a1, f32 *, 4))) + M2C_FIELD(_cur1, f32 *, 0x24);
            sp0 = temp_ft1;
            sp4 = (M2C_FIELD(_cur1, f32 *, 4) * (2.0f * M2C_FIELD(var_a1, f32 *, 0))) + (M2C_FIELD(_cur1, f32 *, 0x10) * (2.0f * M2C_FIELD(var_a1, f32 *, 4))) + M2C_FIELD(_cur1, f32 *, 0x28);
            sp8 = (M2C_FIELD(_cur1, f32 *, 8) * (2.0f * M2C_FIELD(var_a1, f32 *, 0))) + (M2C_FIELD(_cur1, f32 *, 0x14) * (2.0f * M2C_FIELD(var_a1, f32 *, 4))) + M2C_FIELD(_cur1, f32 *, 0x2C);
            *var_a3 = (s16) -(s32) temp_ft1;
            M2C_FIELD(var_a0, s16 *, -0xD) = (s16) (s32) sp4;
            M2C_FIELD(var_a0, s16 *, -9) = 0;
            M2C_FIELD(var_a0, s16 *, -0xB) = (s16) (s32) sp8;
            if (arg0 == 1) {
                M2C_FIELD(var_a0, s16 *, -7) = (s16) (M2C_FIELD(var_a2_2, s32 *, 0x10) << 6);
                var_v0_2 = *var_t0_2 << 6;
            } else {
                M2C_FIELD(var_a0, s16 *, -7) = (s16) (M2C_FIELD(var_a2_2, s32 *, 0x30) << 6);
                var_v0_2 = *var_t1_2 << 6;
            }
            M2C_FIELD(var_a0, s16 *, -5) = var_v0_2;
            M2C_FIELD(var_a0, s8 *, -1) = 0xFF;
            M2C_FIELD(var_a0, s8 *, -2) = 0xFF;
            M2C_FIELD(var_a0, s8 *, -3) = 0xFF;
            M2C_FIELD(var_a0, s8 *, 0) = 0xFF;
            var_a0 += 0x10;
            var_a3 += 0x10;
            var_t1_2 += 8;
            var_a2_2 += 8;
            var_t0_2 += 8;
            var_t2 += 1;
            var_a1 += 0x14;
        } while (var_t2 < 4);
        D_8027E09C = arg0;
        gRawWords(gSubDlCursor++, 0x01004008, D_802B43A8 + (D_802C0E00 * 0x10));
        gRawWords(gSubDlCursor++, 0x06000204, 0x40602);
        D_802C0E00 += 4;
    }
}
