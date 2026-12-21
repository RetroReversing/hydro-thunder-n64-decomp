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

M2C_UNK func_8020B5C4(void **);                     /* extern */
M2C_UNK func_8020B690(void **, void *, void *, s32); /* extern */
M2C_UNK func_80210068(void **);                     /* extern */
extern M2C_UNK D_8025EB44;
extern s32 gMenuResult;
extern M2C_UNK D_8025F520;
extern s32 D_8025F59C;
extern s32 D_802A8D7C;
extern s32 gScreenWidth;
extern s32 D_802B476C;
extern s32 gScreenHeight;
extern void *D_802BA2D8;
extern s32 gCourseIndex;

void func_80211004(void **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u16 arg7) {
    void **sp14;
    s32 sp1C;
    s32 sp24;
    s32 sp2C;
    u16 sp36;
    s32 sp3C;
    s32 sp44;
    s32 sp4C;
    s32 sp54;
    s32 sp5C;
    s32 sp64;
    s32 sp6C;
    s32 sp74;
    s32 sp7C;
    s32 sp84;
    s32 sp8C;
    s32 sp94;
    s32 sp9C;
    s32 spA4;
    s16 temp_a0;
    s16 temp_v1_2;
    s32 temp_a0_2;
    s32 temp_a0_8;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_s7;
    s32 temp_t3;
    s32 temp_t4;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a1;
    s32 var_fp;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_t8;
    s32 var_t9;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    u32 temp_lo;
    u32 temp_t1;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_2;
    void *temp_v0_5;
    void *temp_v1_12;
    void *temp_v1_3;
    void *temp_v1_8;
    void *temp_v1_9;

    sp14 = arg0;
    var_fp = 0;
    var_s2 = 0x10;
    sp1C = arg1;
    sp24 = arg2;
    sp2C = arg3;
    sp36 = arg7;
    D_802BA2D8 = *sp14;
    var_s6 = 0x80;
    if (gMenuResult >= 3) {
        var_s2 = 8;
        var_s6 = 0x40;
    }
    var_s3 = arg4 + ((s32) (arg6 - 0x180) / (s32) (0x10 / var_s2));
    func_8020B5C4(&D_802BA2D8);
    temp_a1 = var_s6 * 2;
    temp_v0 = arg5 + (temp_a1 + 1);
    sp9C = 0xE3001201;
    temp_a2 = arg5 + var_s6;
    temp_a0 = temp_a2 * 4;
    temp_v1 = arg5 + 1;
    spA4 = 0xE3000C00;
    temp_t4 = temp_v1 * 4;
    temp_v1_2 = temp_v1 * 4;
    sp54 = -(temp_a0 << 0xA);
    var_a1 = ((arg5 + temp_a1) * 4) & 0xFFF;
    sp3C = ((temp_v0 * 4) & ((s32) ~(s16) (temp_v0 * 4) >> 0x1F) & 0xFFC) | 0xE4000000;
    temp_a2_2 = temp_a2 * 4;
    temp_a0_2 = temp_a2_2 & ((s32) ~temp_a0 >> 0x1F) & 0xFFC;
    sp5C = temp_t4;
    sp74 = var_a1 | 0xE4000000;
    temp_t3 = temp_a2_2 & 0xFFF;
    sp84 = temp_a0_2 | 0xE4000000;
    sp7C = temp_t3;
    sp64 = temp_t4 & ((s32) ~temp_v1_2 >> 0x1F) & 0xFFC;
    var_t8 = (var_s3 * 4) + 4;
    temp_v0_2 = D_802BA2D8;
    sp4C = temp_a0_2;
    sp6C = temp_v1_2 << 0xA;
    var_s5 = (var_s3 << 0x12) + 0x40000;
    sp44 = temp_a2_2;
    sp8C = temp_t3 | 0xE4000000;
    sp94 = sp5C & 0xFFF;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xD9C0F9FA;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 8) = 0xE7000000;
    M2C_FIELD(temp_v0_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 0x10) = 0xE3000A01;
    M2C_FIELD(temp_v0_2, s32 *, 0x14) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 0x18) = 0xE200001C;
    M2C_FIELD(temp_v0_2, s32 *, 0x1C) = 0x0F0A4000;
    var_s4 = 0;
    D_802BA2D8 = temp_v0_2 + 8;
    D_802BA2D8 = temp_v0_2 + 0x10;
    D_802BA2D8 = temp_v0_2 + 0x18;
    D_802BA2D8 = temp_v0_2 + 0x20;
    D_802BA2D8 = temp_v0_2 + 0x28;
    M2C_FIELD(temp_v0_2, s32 *, 0x20) = sp9C;
    M2C_FIELD(temp_v0_2, s32 *, 0x24) = 0;
    D_802BA2D8 = temp_v0_2 + 0x30;
    var_t9 = var_s3 + var_s2;
    D_802BA2D8 = temp_v0_2 + 0x38;
    D_802BA2D8 = temp_v0_2 + 0x40;
    M2C_FIELD(temp_v0_2, s32 *, 0x28) = spA4;
    M2C_FIELD(temp_v0_2, s32 *, 0x38) = 0xFA000000;
    M2C_FIELD(temp_v0_2, s32 *, 0x3C) = -1;
    D_802BA2D8 = temp_v0_2 + 0x48;
    D_802BA2D8 = temp_v0_2 + 0x50;
    M2C_FIELD(temp_v0_2, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 0x30) = 0xFC119623;
    M2C_FIELD(temp_v0_2, s32 *, 0x34) = 0xFF2FFFFF;
    M2C_FIELD(temp_v0_2, s32 *, 0x40) = 0xE2001E01;
    M2C_FIELD(temp_v0_2, s32 *, 0x44) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 0x48) = 0xFD100000;
    temp_lo = var_s2 * var_s6;
    D_802BA2D8 = temp_v0_2 + 0x58;
    M2C_FIELD(temp_v0_2, s32 *, 0x4C) = sp24;
    M2C_FIELD(temp_v0_2, s32 *, 0x50) = 0xE8000000;
    M2C_FIELD(temp_v0_2, s32 *, 0x54) = 0;
    D_802BA2D8 = temp_v0_2 + 0x60;
    M2C_FIELD(temp_v0_2, s32 *, 0x5C) = 0x07000000;
    D_802BA2D8 = temp_v0_2 + 0x68;
    M2C_FIELD(temp_v0_2, s32 *, 0x60) = 0xE6000000;
    D_802BA2D8 = temp_v0_2 + 0x70;
    M2C_FIELD(temp_v0_2, s32 *, 0x68) = 0xF0000000;
    M2C_FIELD(temp_v0_2, s32 *, 0x58) = 0xF5000100;
    M2C_FIELD(temp_v0_2, s32 *, 0x64) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 0x6C) = 0x073FC000;
    D_802BA2D8 = temp_v0_2 + 0x78;
    M2C_FIELD(temp_v0_2, s32 *, 0x70) = 0xE7000000;
    M2C_FIELD(temp_v0_2, s32 *, 0x74) = 0;
    temp_t1 = temp_lo >> 1;
    __repair_rows: {
        if ((var_s3 >= (arg4 - var_s2)) & (var_s3 < 0x140)) {
            var_a1 = sp1C + (temp_lo * (var_s4 % 24));
            if (var_fp == 0) {
                temp_v1_3 = D_802BA2D8;
                D_802BA2D8 = temp_v1_3 + 8;
                M2C_FIELD(temp_v1_3, s32 *, 0) = 0xFD500000;
                D_802BA2D8 = temp_v1_3 + 0x10;
                M2C_FIELD(temp_v1_3, s32 *, 8) = 0xF5500000;
                M2C_FIELD(temp_v1_3, s32 *, 4) = var_a1;
                if (var_s6 == 0x80) {
                    var_v0 = 0x0701C200;
                } else {
                    var_v0 = 0x07018200;
                }
                M2C_FIELD(temp_v1_3, s32 *, 0xC) = var_v0;
                temp_a0_3 = D_802BA2D8;
                var_v1 = temp_t1 - 1;
                D_802BA2D8 = temp_a0_3 + 8;
                M2C_FIELD(temp_a0_3, s32 *, 0) = 0xE6000000;
                D_802BA2D8 = temp_a0_3 + 0x10;
                M2C_FIELD(temp_a0_3, s32 *, 8) = 0xF3000000;
                M2C_FIELD(temp_a0_3, s32 *, 4) = 0;
                if (var_v1 >= 0x800) {
                    var_v1 = 0x7FF;
                }
                M2C_FIELD(temp_a0_3, s32 *, 0xC) = (s32) (((var_v1 & 0xFFF) << 0xC) | 0x07000000);
                D_802BA2D8 = temp_a0_3 + 0x18;
                D_802BA2D8 = temp_a0_3 + 0x20;
                M2C_FIELD(temp_a0_3, s32 *, 0x18) = (s32) ((var_s2 << 6) | 0xF5480000);
                M2C_FIELD(temp_a0_3, s32 *, 0x10) = 0xE7000000;
                M2C_FIELD(temp_a0_3, s32 *, 0x14) = 0;
                if (var_s6 == 0x80) {
                    var_v0_2 = 0x1C200;
                } else {
                    var_v0_2 = 0x18200;
                }
                M2C_FIELD(temp_a0_3, s32 *, 0x1C) = var_v0_2;
                temp_a0_4 = D_802BA2D8;
                D_802BA2D8 = temp_a0_4 + 8;
                M2C_FIELD(temp_a0_4, s32 *, 0) = 0xF2000000;
                M2C_FIELD(temp_a0_4, s32 *, 4) = (s32) (((((var_s2 - 1) * 4) & 0xFFF) << 0xC) | (((var_s6 - 1) * 4) & 0xFFF));
            } else {
                temp_a0_5 = D_802BA2D8;
                var_v1_2 = temp_t1 - 1;
                D_802BA2D8 = temp_a0_5 + 8;
                M2C_FIELD(temp_a0_5, s32 *, 0) = 0xFD500000;
                D_802BA2D8 = temp_a0_5 + 0x10;
                M2C_FIELD(temp_a0_5, s32 *, 8) = 0xE6000000;
                D_802BA2D8 = temp_a0_5 + 0x18;
                M2C_FIELD(temp_a0_5, s32 *, 0x10) = 0xF3000000;
                M2C_FIELD(temp_a0_5, s32 *, 4) = var_a1;
                M2C_FIELD(temp_a0_5, s32 *, 0xC) = 0;
                if (var_v1_2 >= 0x800) {
                    var_v1_2 = 0x7FF;
                }
                M2C_FIELD(temp_a0_5, s32 *, 0x14) = (s32) (((var_v1_2 & 0xFFF) << 0xC) | 0x07000000);
                D_802BA2D8 = temp_a0_5 + 0x20;
                M2C_FIELD(temp_a0_5, s32 *, 0x18) = 0xE7000000;
                M2C_FIELD(temp_a0_5, s32 *, 0x1C) = 0;
            }
            if (var_fp == 0) {
                if (sp2C != 0) {
                    temp_a0_6 = D_802BA2D8;
                    temp_v0_3 = var_s3 + (var_s2 + 1);
                    temp_a1_2 = temp_a0_6 + 8;
                    M2C_FIELD(temp_a0_6, s32 *, 0) = (s32) ((((temp_v0_3 * 4) & ((s32) ~(s16) (temp_v0_3 * 4) >> 0x1F) & 0xFFC) << 0xC) | sp3C);
                    temp_v1_4 = var_s5 >> 0x10;
                    D_802BA2D8 = temp_a1_2;
                    M2C_FIELD(temp_a0_6, s32 *, 8) = 0xE1000000;
                    M2C_FIELD(temp_a0_6, s32 *, 4) = (s32) (((var_t8 & ((s32) ~temp_v1_4 >> 0x1F) & 0xFFF) << 0xC) | sp4C);
                    D_802BA2D8 = temp_a0_6 + 0x10;
                    var_a0 = 0;
                    if (temp_v1_4 < 0) {
                        temp_v1_5 = temp_v1_4 * 8;
                        var_a0 = (temp_v1_5 & -(temp_v1_5 < 1)) * -0x10000;
                    }
                    M2C_FIELD(temp_a1_2, s32 *, 4) = var_a0;
                    if (sp44 < 0) {
                        temp_v0_4 = sp54 >> 7;
                        M2C_FIELD(temp_a1_2, s32 *, 4) = (s32) (var_a0 | (-(temp_v0_4 & ((s32) ~temp_v0_4 >> 0x1F)) & 0xFFFF));
                    }
                    temp_v0_5 = D_802BA2D8;
                    D_802BA2D8 = temp_v0_5 + 8;
                    M2C_FIELD(temp_v0_5, s32 *, 0) = 0xF1000000;
                    M2C_FIELD(temp_v0_5, s32 *, 4) = 0x0400FC00;
                }
                temp_a1_3 = D_802BA2D8;
                temp_v0_6 = var_s3 + (var_s2 + 1);
                temp_v0_7 = arg5 + (var_s6 + 1);
                temp_v1_6 = var_s5 >> 0x10;
                M2C_FIELD(temp_a1_3, s32 *, 0) = (s32) ((((temp_v0_6 * 4) & ((s32) ~(s16) (temp_v0_6 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((temp_v0_7 * 4) & ((s32) ~(s16) (temp_v0_7 * 4) >> 0x1F) & 0xFFC) | 0xE4000000));
                temp_a2_3 = temp_a1_3 + 8;
                D_802BA2D8 = temp_a2_3;
                M2C_FIELD(temp_a1_3, s32 *, 8) = 0xE1000000;
                M2C_FIELD(temp_a1_3, s32 *, 4) = (s32) (((var_t8 & ((s32) ~temp_v1_6 >> 0x1F) & 0xFFF) << 0xC) | sp64);
                D_802BA2D8 = temp_a1_3 + 0x10;
                var_a0_2 = 0;
                if (temp_v1_6 < 0) {
                    temp_v1_7 = temp_v1_6 * 8;
                    var_a0_2 = (temp_v1_7 & -(temp_v1_7 < 1)) * -0x10000;
                }
                M2C_FIELD(temp_a2_3, s32 *, 4) = var_a0_2;
                if (sp5C < 0) {
                    temp_v0_8 = sp6C >> 7;
                    M2C_FIELD(temp_a2_3, s32 *, 4) = (s32) (var_a0_2 | (-(temp_v0_8 & -(temp_v0_8 < 1)) & 0xFFFF));
                }
                var_a1 = 0xE3000A01;
                temp_v1_8 = D_802BA2D8;
                D_802BA2D8 = temp_v1_8 + 8;
                D_802BA2D8 = temp_v1_8 + 0x10;
                D_802BA2D8 = temp_v1_8 + 0x18;
                M2C_FIELD(temp_v1_8, s32 *, 0x14) = 0x200000;
                D_802BA2D8 = temp_v1_8 + 0x20;
                M2C_FIELD(temp_v1_8, s32 *, 0) = 0xF1000000;
                M2C_FIELD(temp_v1_8, s32 *, 4) = 0x04000400;
                M2C_FIELD(temp_v1_8, s32 *, 8) = 0xE7000000;
                M2C_FIELD(temp_v1_8, s32 *, 0xC) = 0;
                M2C_FIELD(temp_v1_8, s32 *, 0x10) = 0xE3000A01;
                M2C_FIELD(temp_v1_8, s32 *, 0x18) = 0xE200001C;
                M2C_FIELD(temp_v1_8, s32 *, 0x1C) = 0;
                D_802BA2D8 = temp_v1_8 + 0x28;
                M2C_FIELD(temp_v1_8, s32 *, 0x20) = 0xFC121824;
                M2C_FIELD(temp_v1_8, s32 *, 0x24) = 0xFF33FFFF;
            } else {
                if (sp2C != 0) {
                    temp_v1_9 = D_802BA2D8;
                    D_802BA2D8 = temp_v1_9 + 8;
                    M2C_FIELD(temp_v1_9, s32 *, 0) = (s32) ((((var_t9 * 4) & 0xFFF) << 0xC) | sp74);
                    M2C_FIELD(temp_v1_9, s32 *, 8) = 0xE1000000;
                    M2C_FIELD(temp_v1_9, s32 *, 0xC) = 0;
                    M2C_FIELD(temp_v1_9, s32 *, 0x14) = 0x1000FC00;
                    M2C_FIELD(temp_v1_9, s32 *, 4) = (s32) (((var_t8 & 0xFFF) << 0xC) | sp7C);
                    D_802BA2D8 = temp_v1_9 + 0x10;
                    D_802BA2D8 = temp_v1_9 + 0x18;
                    M2C_FIELD(temp_v1_9, s32 *, 0x10) = 0xF1000000;
                }
                if (arg5 < 0) {
                    temp_a0_7 = D_802BA2D8;
                    var_a1 = (s32) (temp_a0_7 + 8);
                    M2C_FIELD(temp_a0_7, s32 *, 0) = (s32) ((((var_t9 * 4) & ((s32) ~(s16) (var_t9 * 4) >> 0x1F) & 0xFFC) << 0xC) | sp84);
                    temp_v1_10 = var_s5 >> 0x10;
                    D_802BA2D8 = (void *) var_a1;
                    M2C_FIELD(temp_a0_7, s32 *, 8) = 0xE1000000;
                    M2C_FIELD(temp_a0_7, s32 *, 4) = (s32) (((var_t8 & ((s32) ~temp_v1_10 >> 0x1F) & 0xFFF) << 0xC) | sp64);
                    D_802BA2D8 = temp_a0_7 + 0x10;
                    var_a0_3 = 0;
                    if (temp_v1_10 < 0) {
                        temp_v1_11 = temp_v1_10 << 5;
                        var_a0_3 = (temp_v1_11 & -(temp_v1_11 < 1)) * -0x10000;
                    }
                    M2C_FIELD(var_a1, s32 *, 4) = var_a0_3;
                    if (sp5C < 0) {
                        temp_v0_9 = sp6C >> 7;
                        M2C_FIELD(var_a1, s32 *, 4) = (s32) (var_a0_3 | (-(temp_v0_9 & -(temp_v0_9 < 1)) & 0xFFFF));
                    }
                    temp_v0_10 = D_802BA2D8;
                    D_802BA2D8 = temp_v0_10 + 8;
                    M2C_FIELD(temp_v0_10, s32 *, 0) = 0xF1000000;
                    M2C_FIELD(temp_v0_10, s32 *, 4) = 0x10000400;
                } else {
                    temp_v1_12 = D_802BA2D8;
                    D_802BA2D8 = temp_v1_12 + 8;
                    M2C_FIELD(temp_v1_12, s32 *, 0) = (s32) ((((var_t9 * 4) & 0xFFF) << 0xC) | sp8C);
                    M2C_FIELD(temp_v1_12, s32 *, 8) = 0xE1000000;
                    M2C_FIELD(temp_v1_12, s32 *, 0xC) = 0;
                    M2C_FIELD(temp_v1_12, s32 *, 0x14) = 0x10000400;
                    M2C_FIELD(temp_v1_12, s32 *, 4) = (s32) (((var_t8 & 0xFFF) << 0xC) | sp94);
                    D_802BA2D8 = temp_v1_12 + 0x10;
                    D_802BA2D8 = temp_v1_12 + 0x18;
                    M2C_FIELD(temp_v1_12, s32 *, 0x10) = 0xF1000000;
                }
            }
            var_fp = 1;
        }
        var_t8 += var_s2 * 4;
        var_t9 += var_s2;
        var_s5 += var_s2 << 0x12;
        var_s4 += 1;
        var_s3 += var_s2;
    }
if (var_s4 < 0x30) goto __repair_rows;
    temp_a2_4 = D_802BA2D8;
    M2C_FIELD(temp_a2_4, s32 *, 0xC) = 0x300000;
    M2C_FIELD(temp_a2_4, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_a2_4, s32 *, 4) = 0;
    M2C_FIELD(temp_a2_4, s32 *, 8) = 0xE3000A01;
    M2C_FIELD(temp_a2_4, s32 *, 0x10) = 0xE200001C;
    M2C_FIELD(temp_a2_4, s32 *, 0x14) = 0;
    M2C_FIELD(temp_a2_4, s32 *, 0x18) = (s32) (((gScreenWidth - 1) & 0xFFF) | 0xFF100000);
    D_802BA2D8 = temp_a2_4 + 8;
    D_802BA2D8 = temp_a2_4 + 0x10;
    D_802BA2D8 = temp_a2_4 + 0x18;
    D_802BA2D8 = temp_a2_4 + 0x20;
    D_802BA2D8 = temp_a2_4 + 0x28;
    M2C_FIELD(temp_a2_4, s32 *, 0x20) = 0xF7000000;
    M2C_FIELD(temp_a2_4, s32 *, 0x24) = (s32) ((sp36 << 0x10) | sp36);
    M2C_FIELD(temp_a2_4, s32 *, 0x1C) = (s32) (*(&D_8025F520 + (D_8025F59C * 4)) - 0x80000000);
    if (arg5 >= 0xD) {
        var_a1 = 0x30030;
        D_802BA2D8 = temp_a2_4 + 0x30;
        M2C_FIELD(temp_a2_4, s32 *, 0x28) = (s32) ((((gScreenWidth - 0xC) & 0x3FF) << 0xE) | (((arg5 & 0x3FF) * 4) | 0xF6000000));
        M2C_FIELD(temp_a2_4, s32 *, 0x2C) = 0x30030;
    }
    temp_s7 = arg5 + 0x100;
    temp_a0_8 = gScreenHeight - 0xC;
    if (temp_s7 < temp_a0_8) {
        var_a1 = (s32) D_802BA2D8;
        D_802BA2D8 = var_a1 + 8;
        M2C_FIELD(var_a1, s32 *, 0) = (s32) ((((gScreenWidth - 0xC) & 0x3FF) << 0xE) | (((temp_a0_8 & 0x3FF) * 4) | 0xF6000000));
        M2C_FIELD(var_a1, s32 *, 4) = (s32) (((temp_s7 & 0x3FF) * 4) | 0x30000);
    }
    func_8020B690(&D_802BA2D8, (void *) var_a1, temp_a2_4, gScreenWidth);
    func_80210068(&D_802BA2D8);
    if (*(&D_8025EB44 + (gCourseIndex * 0x38)) != 0) {
        temp_v0_11 = D_802BA2D8;
        D_802A8D7C = 0;
        D_802B476C = 1;
        D_802BA2D8 = temp_v0_11 + 8;
        D_802BA2D8 = temp_v0_11 + 0x10;
        M2C_FIELD(temp_v0_11, s32 *, 8) = 0xDB080000;
        D_802BA2D8 = temp_v0_11 + 0x18;
        D_802BA2D8 = temp_v0_11 + 0x20;
        M2C_FIELD(temp_v0_11, s32 *, 0x1C) = 0x100000;
        D_802BA2D8 = temp_v0_11 + 0x28;
        D_802BA2D8 = temp_v0_11 + 0x30;
        M2C_FIELD(temp_v0_11, s32 *, 0x2C) = -0x7C8;
        D_802BA2D8 = temp_v0_11 + 0x38;
        M2C_FIELD(temp_v0_11, s32 *, 0x30) = 0xF8000000;
        M2C_FIELD(temp_v0_11, s32 *, 0) = 0xD9FFFFFF;
        M2C_FIELD(temp_v0_11, s32 *, 4) = 0x210205;
        M2C_FIELD(temp_v0_11, s32 *, 0xC) = 0x3AFCC568;
        M2C_FIELD(temp_v0_11, s32 *, 0x10) = 0xE7000000;
        M2C_FIELD(temp_v0_11, s32 *, 0x14) = 0;
        M2C_FIELD(temp_v0_11, s32 *, 0x18) = 0xE3000A01;
        M2C_FIELD(temp_v0_11, s32 *, 0x20) = 0xE200001C;
        M2C_FIELD(temp_v0_11, s32 *, 0x24) = 0xC8112230;
        M2C_FIELD(temp_v0_11, s32 *, 0x28) = 0xFC127FFF;
        M2C_FIELD(temp_v0_11, s32 *, 0x34) = -1;
    }
    *sp14 = D_802BA2D8;
}
