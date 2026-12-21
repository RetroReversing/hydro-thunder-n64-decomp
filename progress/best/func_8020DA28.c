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

extern s32 D_8025F680;
extern u16 D_8025F684;
extern u16 D_8025F686;
extern M2C_UNK D_802A846E;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern s32 *D_802BA2D8;
extern s32 D_802CA25C;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8020DA28_temp_a2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
} Rec_func_8020DA28_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8020DA28_temp_a2_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8020DA28_temp_a1;
typedef struct {
    u16 m0;
    char pad2[0x1C];
    u16 m1E;
} Rec_func_8020DA28_arg2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_func_8020DA28_temp_a0_3;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8020DA28_temp_a0_4;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
} Rec_func_8020DA28_temp_a1_3;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_func_8020DA28_temp_a0_5;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8020DA28_temp_a0_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8020DA28_temp_a1_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8020DA28_temp_v1_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8020DA28_temp_a0_7;

void func_8020DA28(s32 **arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 **sp4;
    s32 sp14;
    s32 sp1C;
    s32 sp24;
    s32 sp2C;
    s32 sp34;
    s32 sp3C;
    s32 sp44;
    s32 sp4C;
    s16 temp_a3;
    s16 temp_t6;
    s16 var_a3;
    s32 *temp_a0_3;
    s32 *temp_a0_4;
    s32 *temp_a0_5;
    s32 *temp_a0_6;
    s32 *temp_a0_7;
    s32 *temp_a1;
    s32 *temp_a1_3;
    s32 *temp_a1_4;
    s32 *temp_a2;
    s32 *temp_a2_2;
    s32 *temp_v0;
    s32 *temp_v1_4;
    s32 temp_a1_2;
    s32 temp_a2_3;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_t7;
    s32 temp_t9;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_t0;
    s32 var_t2;
    short var_t4;
    s32 var_t5;
    s32 var_v0;
    u16 temp_a0;
    u16 temp_a0_2;

    var_t5 = arg6;
    sp4 = arg0;
    temp_a2 = *arg0;
    D_802BA2D8 = temp_a2 + 8;
    (((Rec_func_8020DA28_temp_a2 *) temp_a2)->m0) = 0xE7000000;
    (((Rec_func_8020DA28_temp_a2 *) temp_a2)->m4) = 0;
    if (!(D_802CA25C & 0x2E)) {
        D_802BA2D8 = temp_a2 + 0x10;
        D_802BA2D8 = temp_a2 + 0x18;
        (((Rec_func_8020DA28_temp_a2 *) temp_a2)->m8) = 0xE3001201;
        (((Rec_func_8020DA28_temp_a2 *) temp_a2)->mC) = 0;
        (((Rec_func_8020DA28_temp_a2 *) temp_a2)->m10) = 0xE3000C00;
        (((Rec_func_8020DA28_temp_a2 *) temp_a2)->m14) = 0;
        D_802BA2D8 = temp_a2 + 0x20;
        (((Rec_func_8020DA28_temp_a2 *) temp_a2)->m18) = 0xD9C0F9FA;
        (((Rec_func_8020DA28_temp_a2 *) temp_a2)->m1C) = 0;
    }
    if (!(D_802CA25C & 8)) {
        temp_v0 = D_802BA2D8;
        D_802BA2D8 = temp_v0 + 8;
        D_802BA2D8 = temp_v0 + 0x10;
        D_802BA2D8 = temp_v0 + 0x18;
        D_802BA2D8 = temp_v0 + 0x20;
        D_802BA2D8 = temp_v0 + 0x28;
        (((Rec_func_8020DA28_temp_v0 *) temp_v0)->m0) = 0xE7000000;
        (((Rec_func_8020DA28_temp_v0 *) temp_v0)->m4) = 0;
        (((Rec_func_8020DA28_temp_v0 *) temp_v0)->m8) = 0xE3000A01;
        (((Rec_func_8020DA28_temp_v0 *) temp_v0)->mC) = 0;
        (((Rec_func_8020DA28_temp_v0 *) temp_v0)->m10) = 0xE200001C;
        (((Rec_func_8020DA28_temp_v0 *) temp_v0)->m14) = 0x504240;
        (((Rec_func_8020DA28_temp_v0 *) temp_v0)->m18) = 0xE3001001;
        (((Rec_func_8020DA28_temp_v0 *) temp_v0)->m1C) = 0;
        (((Rec_func_8020DA28_temp_v0 *) temp_v0)->m20) = 0xE2001E01;
        (((Rec_func_8020DA28_temp_v0 *) temp_v0)->m24) = 0;
        D_802BA2D8 = temp_v0 + 0x30;
        (((Rec_func_8020DA28_temp_v0 *) temp_v0)->m28) = 0xFC309661;
        (((Rec_func_8020DA28_temp_v0 *) temp_v0)->m2C) = 0x552EFF7F;
    }
    if (D_8025F680 != 0) {
        temp_a2_2 = D_802BA2D8;
        D_802BA2D8 = temp_a2_2 + 8;
        (((Rec_func_8020DA28_temp_a2_2 *) temp_a2_2)->m0) = 0xFB000000;
        D_802BA2D8 = temp_a2_2 + 0x10;
        (((Rec_func_8020DA28_temp_a2_2 *) temp_a2_2)->m4) = (s32) ((((u16) D_8025F684 >> 0xB) << 0x1B) | ((((u16) D_8025F684 >> 3) & 0xF8) << 0x10) | ((D_8025F684 << 0xA) & 0xF800));
        (((Rec_func_8020DA28_temp_a2_2 *) temp_a2_2)->m8) = 0xFA000000;
        (((Rec_func_8020DA28_temp_a2_2 *) temp_a2_2)->mC) = (s32) ((((u16) D_8025F686 >> 0xB) << 0x1B) | ((((u16) D_8025F686 >> 3) & 0xF8) << 0x10) | ((D_8025F686 << 0xA) & 0xF800) | 0xFF);
    } else {
        temp_a1 = D_802BA2D8;
        D_802BA2D8 = temp_a1 + 8;
        (((Rec_func_8020DA28_temp_a1 *) temp_a1)->m0) = 0xFB000000;
        temp_a0 = (((Rec_func_8020DA28_arg2 *) arg2)->m0);
        (((Rec_func_8020DA28_temp_a1 *) temp_a1)->m8) = 0xFA000000;
        (((Rec_func_8020DA28_temp_a1 *) temp_a1)->m4) = (s32) (((temp_a0 >> 0xB) << 0x1B) | (((temp_a0 >> 3) & 0xF8) << 0x10) | ((temp_a0 << 0xA) & 0xF800));
        temp_a0_2 = (((Rec_func_8020DA28_arg2 *) arg2)->m1E);
        D_802BA2D8 = temp_a1 + 0x10;
        (((Rec_func_8020DA28_temp_a1 *) temp_a1)->mC) = (s32) (((temp_a0_2 >> 0xB) << 0x1B) | (((temp_a0_2 >> 3) & 0xF8) << 0x10) | ((temp_a0_2 << 0xA) & 0xF800) | 0xFF);
    }
    var_v0 = arg3;
    if (arg3 < 0) {
        var_v0 = arg3 + 0xF;
    }
    var_t4 = arg4;
    temp_a3 = *(&D_802A846E + ((var_v0 >> 4) * 2));
    if (temp_a3 < (s16) arg4) {
        temp_a0_3 = D_802BA2D8;
        temp_a1_2 = 4 << 0x15;
        D_802BA2D8 = temp_a0_3 + 8;
        (((Rec_func_8020DA28_temp_a0_3 *) temp_a0_3)->m0) = temp_a1_2 | 0xF5100000;
        D_802BA2D8 = temp_a0_3 + 0x10;
        (((Rec_func_8020DA28_temp_a0_3 *) temp_a0_3)->m4) = 0x07080200;
        D_802BA2D8 = temp_a0_3 + 0x18;
        (((Rec_func_8020DA28_temp_a0_3 *) temp_a0_3)->m10) = 0xF2000000;
        (((Rec_func_8020DA28_temp_a0_3 *) temp_a0_3)->m8) = (s32) (temp_a1_2 | (((((s32) ((arg3 >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5000000));
        (((Rec_func_8020DA28_temp_a0_3 *) temp_a0_3)->mC) = 0x80200;
        (((Rec_func_8020DA28_temp_a0_3 *) temp_a0_3)->m14) = (s32) (((((arg3 - 1) * 4) & 0xFFF) << 0xC) | (((temp_a3 - 1) * 4) & 0xFFF));
    }
    if ((s16) arg4 > 0) {
        temp_s0 = 4 << 0x15;
        temp_t9 = temp_s0 | 0xFD100000;
        sp14 = temp_s0 | 0xF5100000;
        sp1C = (((s32) ((arg3 >> 1) + 7) >> 3) & 0x1FF) << 9;
        temp_t7 = arg5 + arg3;
        temp_v1 = temp_t7 * 4;
        sp24 = arg5 >= 0xC;
        temp_s1 = arg5 * 4;
        sp2C = (temp_v1 & 0xFFF) << 0xC;
        sp34 = (temp_s1 & 0xFFF) << 0xC;
        temp_t6 = arg5 * 4;
        sp4C = temp_s1;
        var_t2 = var_t5 << 0x12;
        var_t0 = var_t5 * 4;
        sp3C = (temp_v1 & ((s32) ~(s16) (temp_t7 * 4) >> 0x1F) & 0xFFC) << 0xC;
        sp44 = temp_t6 << 0xA;
        do {
            var_a1 = ((s32) ((arg3 * temp_a3) + 3) >> 2) - 1;
            if (temp_a3 < (s16) var_t4) {
                temp_a0_4 = D_802BA2D8;
                D_802BA2D8 = temp_a0_4 + 8;
                D_802BA2D8 = temp_a0_4 + 0x10;
                (((Rec_func_8020DA28_temp_a0_4 *) temp_a0_4)->m0) = temp_t9;
                (((Rec_func_8020DA28_temp_a0_4 *) temp_a0_4)->m8) = 0xE6000000;
                (((Rec_func_8020DA28_temp_a0_4 *) temp_a0_4)->mC) = 0;
                D_802BA2D8 = temp_a0_4 + 0x18;
                (((Rec_func_8020DA28_temp_a0_4 *) temp_a0_4)->m10) = 0xF3000000;
                (((Rec_func_8020DA28_temp_a0_4 *) temp_a0_4)->m4) = (s32) (arg1 + ((s32) ((arg4 - (s16) var_t4) * arg3) / 2));
                var_a3 = temp_a3;
                if (var_a1 >= 0x800) {
                    var_a1 = 0x7FF;
                }
                (((Rec_func_8020DA28_temp_a0_4 *) temp_a0_4)->m14) = (s32) (((var_a1 & 0xFFF) << 0xC) | 0x07000000);
                D_802BA2D8 = temp_a0_4 + 0x20;
                (((Rec_func_8020DA28_temp_a0_4 *) temp_a0_4)->m18) = 0xE7000000;
                (((Rec_func_8020DA28_temp_a0_4 *) temp_a0_4)->m1C) = 0;
            } else {
                temp_a1_3 = D_802BA2D8;
                (((Rec_func_8020DA28_temp_a1_3 *) temp_a1_3)->m0) = temp_t9;
                D_802BA2D8 = temp_a1_3 + 8;
                D_802BA2D8 = temp_a1_3 + 0x10;
                D_802BA2D8 = temp_a1_3 + 0x18;
                (((Rec_func_8020DA28_temp_a1_3 *) temp_a1_3)->mC) = 0x07080200;
                (((Rec_func_8020DA28_temp_a1_3 *) temp_a1_3)->m10) = 0xE6000000;
                (((Rec_func_8020DA28_temp_a1_3 *) temp_a1_3)->m14) = 0;
                D_802BA2D8 = temp_a1_3 + 0x20;
                (((Rec_func_8020DA28_temp_a1_3 *) temp_a1_3)->m18) = 0xF3000000;
                (((Rec_func_8020DA28_temp_a1_3 *) temp_a1_3)->m8) = sp14;
                (((Rec_func_8020DA28_temp_a1_3 *) temp_a1_3)->m4) = (s32) (arg1 + ((s32) ((arg4 - (s16) var_t4) * arg3) / 2));
                var_a0 = ((s32) ((arg3 * (s16) var_t4) + 3) >> 2) - 1;
                var_a3 = (s16) var_t4;
                if (var_a0 >= 0x800) {
                    var_a0 = 0x7FF;
                }
                (((Rec_func_8020DA28_temp_a1_3 *) temp_a1_3)->m1C) = (s32) (((var_a0 & 0xFFF) << 0xC) | 0x07000000);
                (((Rec_func_8020DA28_temp_a1_3 *) temp_a1_3)->m20) = 0xE7000000;
                (((Rec_func_8020DA28_temp_a1_3 *) temp_a1_3)->m24) = 0;
                D_802BA2D8 = temp_a1_3 + 0x28;
                D_802BA2D8 = temp_a1_3 + 0x30;
                (((Rec_func_8020DA28_temp_a1_3 *) temp_a1_3)->m2C) = 0x80200;
                (((Rec_func_8020DA28_temp_a1_3 *) temp_a1_3)->m28) = (s32) (temp_s0 | (sp1C | 0xF5000000));
                D_802BA2D8 = temp_a1_3 + 0x38;
                (((Rec_func_8020DA28_temp_a1_3 *) temp_a1_3)->m30) = 0xF2000000;
                (((Rec_func_8020DA28_temp_a1_3 *) temp_a1_3)->m34) = (s32) (((((arg3 - 1) * 4) & 0xFFF) << 0xC) | ((((s16) var_t4 - 1) * 4) & 0xFFF));
            }
            if ((sp24 & (var_t5 >= 0xC)) && (temp_t7 < (gScreenWidth - 0xC)) && (temp_a2_3 = var_t5 + var_a3, ((temp_a2_3 < (gScreenHeight - 0xC)) != 0))) {
                temp_a0_5 = D_802BA2D8;
                D_802BA2D8 = temp_a0_5 + 8;
                (((Rec_func_8020DA28_temp_a0_5 *) temp_a0_5)->m0) = sp2C | (((temp_a2_3 * 4) & 0xFFF) | 0xE4000000);
                (((Rec_func_8020DA28_temp_a0_5 *) temp_a0_5)->mC) = 0;
                (((Rec_func_8020DA28_temp_a0_5 *) temp_a0_5)->m14) = 0x04000400;
                (((Rec_func_8020DA28_temp_a0_5 *) temp_a0_5)->m4) = (s32) (sp34 | (var_t0 & 0xFFF));
                D_802BA2D8 = temp_a0_5 + 0x10;
                (((Rec_func_8020DA28_temp_a0_5 *) temp_a0_5)->m8) = 0xE1000000;
                D_802BA2D8 = temp_a0_5 + 0x18;
                (((Rec_func_8020DA28_temp_a0_5 *) temp_a0_5)->m10) = 0xF1000000;
            } else {
                temp_a0_6 = D_802BA2D8;
                temp_v0_2 = var_a3 + var_t5;
                temp_a1_4 = temp_a0_6 + 8;
                (((Rec_func_8020DA28_temp_a0_6 *) temp_a0_6)->m0) = sp3C | (((temp_v0_2 * 4) & ((s32) ~(s16) (temp_v0_2 * 4) >> 0x1F) & 0xFFC) | 0xE4000000);
                D_802BA2D8 = temp_a1_4;
                D_802BA2D8 = temp_a0_6 + 0x10;
                (((Rec_func_8020DA28_temp_a0_6 *) temp_a0_6)->m4) = (s32) (((sp4C & ((s32) ~temp_t6 >> 0x1F) & 0xFFC) << 0xC) | (var_t0 & ((s32) ~(var_t2 >> 0x10) >> 0x1F) & 0xFFF));
                (((Rec_func_8020DA28_temp_a0_6 *) temp_a0_6)->m8) = 0xE1000000;
                if (temp_t6 < 0) {
                    temp_v1_3 = sp44 >> 7;
                    var_a0_2 = (temp_v1_3 & -(temp_v1_3 < 1)) * -0x10000;
                } else {
                    var_a0_2 = 0;
                }
                (((Rec_func_8020DA28_temp_a1_4 *) temp_a1_4)->m4) = var_a0_2;
                if (var_t0 < 0) {
                    temp_v0_3 = (var_t2 >> 0x10) * 8;
                    (((Rec_func_8020DA28_temp_a1_4 *) temp_a1_4)->m4) = (s32) (var_a0_2 | (-(temp_v0_3 & -(temp_v0_3 < 1)) & 0xFFFF));
                }
                temp_v1_4 = D_802BA2D8;
                D_802BA2D8 = temp_v1_4 + 8;
                (((Rec_func_8020DA28_temp_v1_4 *) temp_v1_4)->m0) = 0xF1000000;
                (((Rec_func_8020DA28_temp_v1_4 *) temp_v1_4)->m4) = 0x04000400;
            }
            var_t2 += temp_a3 << 0x12;
            var_t0 += temp_a3 * 4;
            var_t5 += temp_a3;
            temp_a0_7 = D_802BA2D8;
            temp_v1_2 = var_t4 - temp_a3;
            var_t4 = temp_v1_2;
            D_802BA2D8 = temp_a0_7 + 8;
            (((Rec_func_8020DA28_temp_a0_7 *) temp_a0_7)->m0) = 0xE8000000;
            (((Rec_func_8020DA28_temp_a0_7 *) temp_a0_7)->m4) = 0;
        } while ((temp_v1_2 << 0x10) > 0);
    }
    *sp4 = D_802BA2D8;
    D_802CA25C = 8;
}
