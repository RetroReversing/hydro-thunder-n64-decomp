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

s32 func_801D7974();
s32 func_801D86DC();
s32 setupControllerSlot();
s32 selectEffectTrack();
s32 func_801D897C();
s32 beginEffectTrack();
s32 startEffectTrackPoint();
s32 func_801D8D50();
s32 func_801D8F88();
s32 startEffectTrack();
s32 func_801D9330();
s32 func_801D94B8();
s32 func_801D978C(s32, s32, f32, f32, f32, s32); /* extern */
s32 resetEffectTrack();
s32 func_801D9A78();
s32 func_801D9C58();
s32 random();
s32 setVec3(s32 *, f32, f32, f32);    /* extern */
s32 func_80224200(f32, f32, f32, s32 *);    /* extern */
s32 func_80224334();
s32 func_80224744();
s32 func_80232ABC();
extern s32 D_80262DA0;
extern f64 D_80271240;
extern s32 D_802887C0;
extern u16 D_802887C4;
extern u16 D_802887C6;
extern f32 sTrackWindowSpeed;
extern f32 sTrackWindowStart;
extern f32 sTrackWindowEnd;
extern s32 sTrackWindowActive;
extern f32 D_802C8B94;

void func_8022341C(s32 arg0, s32 arg1, u16 arg2) {
    s32 sp18;
    s32 var_a1_2;
    s32 var_a3;
    s32 var_v1_2;
    s32 var_v1_3;
    f32 temp_fv1;
    f32 temp_fv1_10;
    f32 temp_fv1_11;
    f32 temp_fv1_12;
    f32 temp_fv1_13;
    f32 temp_fv1_14;
    f32 temp_fv1_15;
    f32 temp_fv1_16;
    f32 temp_fv1_17;
    f32 temp_fv1_18;
    f32 temp_fv1_19;
    f32 temp_fv1_20;
    f32 temp_fv1_21;
    f32 temp_fv1_22;
    f32 temp_fv1_23;
    f32 temp_fv1_24;
    f32 temp_fv1_25;
    f32 temp_fv1_26;
    f32 temp_fv1_27;
    f32 temp_fv1_28;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 temp_fv1_9;
    f64 var_fv1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_a0_7;
    s32 var_a0_8;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_a1_6;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a2_4;
    s32 var_a2_5;
    s32 var_a2_6;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s2;
    s32 var_t0;
    s32 var_v1;
    u16 temp_v0_2;
    u16 var_a1;
    u16 var_a2;
    u32 temp_v1_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_v0_10;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1;
    void *var_s1;

    var_a2 = arg2;
    var_a0 = D_802887C0;
    var_a1 = D_802887C4;
    var_s2 = 1;
    var_s1 = var_a0 + (D_802887C6 * 0xC);
    if ((u16) D_802887C6 < var_a1) {
loop_2:
        if (M2C_FIELD(var_s1, u16 *, 8) == arg0) {
            M2C_FIELD(var_s1, u16 *, 0xA) = (u16) (random(2, (s32) var_a1, var_a2) + 2);
            temp_v0 = func_80232ABC(8);
            var_fv1 = (f64) temp_v0;
            if (temp_v0 < 0) {
                var_fv1 += D_80271240;
            }
            M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0) = (f32) var_fv1;
            temp_v0_2 = M2C_FIELD(var_s1, u16 *, 0xA);
            switch (temp_v0_2) {
            case 1:
                temp_fv1 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1 >= 2.1474836e9f) {
                    var_a0_2 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a0_2 = (s32) temp_fv1;
                }
                D_80262DA0 = var_a0_2;
                var_a1_2 = 0;
block_25:
                var_s2 = 0;
                selectEffectTrack(var_a0_2, var_a1_2);
                break;
            case 2:
                temp_fv1_2 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1_2 >= 2.1474836e9f) {
                    var_a0_2 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a0_2 = (s32) temp_fv1_2;
                }
                D_80262DA0 = var_a0_2;
                var_a1_2 = 1;
                goto block_25;
            case 3:
                temp_fv1_3 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1_3 >= 2.1474836e9f) {
                    var_a0_2 = (s32) (temp_fv1_3 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a0_2 = (s32) temp_fv1_3;
                }
                D_80262DA0 = var_a0_2;
                var_a1_2 = 2;
                goto block_25;
            case 4:
                temp_fv1_4 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1_4 >= 2.1474836e9f) {
                    var_a0_3 = (s32) (temp_fv1_4 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a0_3 = (s32) temp_fv1_4;
                }
                temp_fv1_5 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 4);
                if (!(temp_fv1_5 >= 2.1474836e9f)) {
                    var_a1_3 = (s32) temp_fv1_5;
                } else {
                    var_a1_3 = (s32) (temp_fv1_5 - 2.1474836e9f) | 0x80000000;
                }
                var_s2 = 0;
                D_80262DA0 = var_a1_3;
                func_801D897C(var_a0_3 - 1, var_a1_3, (s32) (M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 8) * 182.04445f) & 0xFFFF);
                break;
            case 5:
                temp_fv1_6 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1_6 >= 2.1474836e9f) {
                    var_a0_4 = (s32) (temp_fv1_6 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a0_4 = (s32) temp_fv1_6;
                }
                var_s2 = 0;
                startEffectTrackPoint(var_a0_4 - 1, (s32) (M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 4) * 182.04445f) & 0xFFFF);
                break;
            case 6:
                temp_fv1_7 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1_7 >= 2.1474836e9f) {
                    var_s0 = (s32) (temp_fv1_7 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_s0 = (s32) temp_fv1_7;
                }
                temp_v0_3 = M2C_FIELD(var_s1, s32 **, 4);
                func_80224200(M2C_FIELD(temp_v0_3, f32 *, 4), M2C_FIELD(temp_v0_3, f32 *, 8), M2C_FIELD(temp_v0_3, f32 *, 0xC), &sp18);
                temp_v0_4 = M2C_FIELD(var_s1, s32 **, 4);
                var_s2 = 0;
                func_801D8D50(var_s0, &sp18, (s32) (M2C_FIELD(temp_v0_4, f32 *, 0x10) * 182.04167f), (s32) (M2C_FIELD(temp_v0_4, f32 *, 0x14) * 182.04167f), (s32) (M2C_FIELD(temp_v0_4, f32 *, 0x18) * 182.04167f), (s32) (M2C_FIELD(temp_v0_4, f32 *, 0x1C) * 182.04445f) & 0xFFFF);
                break;
            case 7:
                temp_fv1_8 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1_8 >= 2.1474836e9f) {
                    var_s0_2 = (s32) (temp_fv1_8 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_s0_2 = (s32) temp_fv1_8;
                }
                temp_v0_5 = M2C_FIELD(var_s1, s32 **, 4);
                func_80224200(M2C_FIELD(temp_v0_5, f32 *, 4), M2C_FIELD(temp_v0_5, f32 *, 8), M2C_FIELD(temp_v0_5, f32 *, 0xC), &sp18);
                temp_v0_6 = M2C_FIELD(var_s1, s32 **, 4);
                var_s2 = 0;
                startEffectTrack(var_s0_2, &sp18, (s32) (M2C_FIELD(temp_v0_6, f32 *, 0x10) * 182.04167f), (s32) (M2C_FIELD(temp_v0_6, f32 *, 0x14) * 182.04167f), (s32) (M2C_FIELD(temp_v0_6, f32 *, 0x18) * 182.04167f), (s32) (M2C_FIELD(temp_v0_6, f32 *, 0x1C) * 182.04445f) & 0xFFFF);
                break;
            case 8:
                temp_fv1_9 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1_9 >= 2.1474836e9f) {
                    var_s0_3 = (s32) (temp_fv1_9 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_s0_3 = (s32) temp_fv1_9;
                }
                temp_v0_7 = M2C_FIELD(var_s1, s32 **, 4);
                func_80224200(M2C_FIELD(temp_v0_7, f32 *, 4), M2C_FIELD(temp_v0_7, f32 *, 8), M2C_FIELD(temp_v0_7, f32 *, 0xC), &sp18);
                temp_fv1_10 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0x10);
                if (temp_fv1_10 >= 2.1474836e9f) {
                    var_a2_2 = (s32) (temp_fv1_10 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a2_2 = (s32) temp_fv1_10;
                }
                var_s2 = 0;
                D_80262DA0 = var_a2_2;
                func_801D8F88(var_s0_3, &sp18, var_a2_2, (s32) (M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0x14) * 182.04445f) & 0xFFFF);
                break;
            case 9:
                temp_fv1_11 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1_11 >= 2.1474836e9f) {
                    var_s0_4 = (s32) (temp_fv1_11 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_s0_4 = (s32) temp_fv1_11;
                }
                temp_v0_8 = M2C_FIELD(var_s1, s32 **, 4);
                func_80224200(M2C_FIELD(temp_v0_8, f32 *, 4), M2C_FIELD(temp_v0_8, f32 *, 8), M2C_FIELD(temp_v0_8, f32 *, 0xC), &sp18);
                temp_fv1_12 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0x10);
                if (temp_fv1_12 >= 2.1474836e9f) {
                    var_a2_3 = (s32) (temp_fv1_12 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a2_3 = (s32) temp_fv1_12;
                }
                var_s2 = 0;
                D_80262DA0 = var_a2_3;
                func_801D9330(var_s0_4, &sp18, var_a2_3, (s32) (M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0x14) * 182.04445f) & 0xFFFF);
                break;
            case 10:
                temp_fv1_13 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1_13 >= 2.1474836e9f) {
                    var_s0_5 = (s32) (temp_fv1_13 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_s0_5 = (s32) temp_fv1_13;
                }
                temp_v0_9 = M2C_FIELD(var_s1, s32 **, 4);
                func_80224200(M2C_FIELD(temp_v0_9, f32 *, 4), M2C_FIELD(temp_v0_9, f32 *, 8), M2C_FIELD(temp_v0_9, f32 *, 0xC), &sp18);
                temp_a0 = M2C_FIELD(var_s1, s32 **, 4);
                var_a3 = 1;
                if (M2C_FIELD(temp_a0, f32 *, 0x14) == 0.0f) {
                    var_a3 = 0;
                }
                var_s2 = 0;
                func_801D94B8(var_s0_5, &sp18, (s32) (M2C_FIELD(temp_a0, f32 *, 0x10) * 182.04167f), var_a3, (s32) (M2C_FIELD(temp_a0, f32 *, 0x18) * 182.04445f) & 0xFFFF);
                break;
            case 11:
                temp_fv1_14 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1_14 >= 2.1474836e9f) {
                    var_a0_5 = (s32) (temp_fv1_14 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a0_5 = (s32) temp_fv1_14;
                }
                temp_fv1_15 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 4);
                if (!(temp_fv1_15 >= 2.1474836e9f)) {
                    var_t0 = (s32) temp_fv1_15;
                } else {
                    var_t0 = (s32) (temp_fv1_15 - 2.1474836e9f) | 0x80000000;
                }
                temp_v1 = M2C_FIELD(var_s1, s32 **, 4);
                D_80262DA0 = var_t0;
                var_s2 = 0;
                func_801D978C(var_a0_5 - 1, var_t0, M2C_FIELD(temp_v1, f32 *, 8), M2C_FIELD(temp_v1, f32 *, 0xC), M2C_FIELD(temp_v1, f32 *, 0x10), (s32) (M2C_FIELD(temp_v1, f32 *, 0x14) * 182.04445f) & 0xFFFF);
                break;
            case 12:
                temp_fv1_16 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1_16 >= 2.1474836e9f) {
                    var_a0_6 = (s32) (temp_fv1_16 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a0_6 = (s32) temp_fv1_16;
                }
                var_s2 = 0;
                resetEffectTrack(var_a0_6 - 1, (s32) (M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 4) * 182.04445f) & 0xFFFF);
                break;
            case 13:
                temp_fv1_17 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1_17 >= 2.1474836e9f) {
                    var_a0_7 = (s32) (temp_fv1_17 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a0_7 = (s32) temp_fv1_17;
                }
                temp_fv1_18 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 4);
                if (!(temp_fv1_18 >= 2.1474836e9f)) {
                    var_a1_4 = (s32) temp_fv1_18;
                } else {
                    var_a1_4 = (s32) (temp_fv1_18 - 2.1474836e9f) | 0x80000000;
                }
                temp_fv1_19 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 8);
                if (!(temp_fv1_19 >= 2.1474836e9f)) {
                    var_a2_4 = (s32) temp_fv1_19;
                } else {
                    var_a2_4 = (s32) (temp_fv1_19 - 2.1474836e9f) | 0x80000000;
                }
                var_s2 = 0;
                func_801D9A78(var_a0_7 - 1, var_a1_4 - 1, var_a2_4, (s32) (M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0xC) * 182.04445f) & 0xFFFF);
                break;
            case 14:
                temp_fv1_20 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1_20 >= 2.1474836e9f) {
                    var_a0_8 = (s32) (temp_fv1_20 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a0_8 = (s32) temp_fv1_20;
                }
                temp_fv1_21 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 4);
                if (!(temp_fv1_21 >= 2.1474836e9f)) {
                    var_a1_5 = (s32) temp_fv1_21;
                } else {
                    var_a1_5 = (s32) (temp_fv1_21 - 2.1474836e9f) | 0x80000000;
                }
                temp_fv1_22 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 8);
                if (!(temp_fv1_22 >= 2.1474836e9f)) {
                    var_a2_5 = (s32) temp_fv1_22;
                } else {
                    var_a2_5 = (s32) (temp_fv1_22 - 2.1474836e9f) | 0x80000000;
                }
                temp_fv1_23 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0xC);
                if (temp_fv1_23 >= 2.1474836e9f) {
                    var_a3_2 = (s32) (temp_fv1_23 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a3_2 = (s32) temp_fv1_23;
                }
                var_s2 = 0;
                D_80262DA0 = var_a3_2;
                func_801D9C58(var_a0_8 - 1, var_a1_5 - 1, var_a2_5, var_a3_2, (s32) (M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0x10) * 182.04445f) & 0xFFFF);
                break;
            case 23:
                temp_v0_10 = M2C_FIELD(var_s1, s32 **, 4);
                setVec3(&sp18, M2C_FIELD(temp_v0_10, f32 *, 0), M2C_FIELD(temp_v0_10, f32 *, 4), M2C_FIELD(temp_v0_10, f32 *, 8));
                temp_fv1_24 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0xC);
                if (temp_fv1_24 >= 2.1474836e9f) {
                    var_a1_6 = (s32) (temp_fv1_24 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a1_6 = (s32) temp_fv1_24;
                }
                var_s2 = 0;
                D_80262DA0 = var_a1_6;
                beginEffectTrack(&sp18, var_a1_6, (s32) (M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0x10) * 182.04445f) & 0xFFFF);
                break;
            case 24:
                temp_fv1_25 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0);
                if (temp_fv1_25 >= 2.1474836e9f) {
                    var_v1 = (s32) (temp_fv1_25 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_v1 = (s32) temp_fv1_25;
                }
                var_s2 = 0;
                D_80262DA0 = var_v1;
                temp_s0 = (s32) (M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 4) * 182.04445f) & 0xFFFF;
                func_801D86DC(&sp18);
                beginEffectTrack(&sp18, D_80262DA0, temp_s0);
                break;
            case 16:
                temp_a0_2 = M2C_FIELD(var_s1, s32 **, 4);
                var_v1_2 = 1;
                if (M2C_FIELD(temp_a0_2, f32 *, 0) == 0.0f) {
                    var_v1_2 = 0;
                }
                temp_fv1_26 = M2C_FIELD(temp_a0_2, f32 *, 4);
                if (temp_fv1_26 >= 2.1474836e9f) {
                    var_a2_6 = (s32) (temp_fv1_26 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a2_6 = (s32) temp_fv1_26;
                }
                D_80262DA0 = var_a2_6;
                func_80224334(var_v1_2, 0x10, var_a2_6, 0, 0);
                var_s2 = 0;
                break;
            case 17:
                temp_a0_3 = M2C_FIELD(var_s1, s32 **, 4);
                var_v1_3 = 1;
                if (M2C_FIELD(temp_a0_3, f32 *, 0) == 0.0f) {
                    var_v1_3 = 0;
                }
                temp_fv1_27 = M2C_FIELD(temp_a0_3, f32 *, 4);
                if (temp_fv1_27 >= 2.1474836e9f) {
                    var_a3_3 = (s32) (temp_fv1_27 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_a3_3 = (s32) temp_fv1_27;
                }
                func_80224334(var_v1_3, 0x11, 0, var_a3_3);
                break;
            case 25:
                var_s2 = 0;
                temp_s0_2 = (s32) (M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 0) * 182.04445f) & 0xFFFF;
                startEffectTrackPoint(setupControllerSlot(1), temp_s0_2);
                break;
            case 26:
                var_s2 = 0;
                temp_fv1_28 = D_802C8B94 + 25.0f;
                sTrackWindowActive = 1;
                sTrackWindowSpeed = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 4), f32 *, 4);
                sTrackWindowStart = temp_fv1_28;
                sTrackWindowEnd = temp_fv1_28 + 3718.0f;
                break;
            }
            var_a1 = (u16) D_802887C0;
            var_a2 = D_802887C4;
            var_a0 = D_802887C6 + 1;
            temp_v1_2 = var_a0 & 0xFFFF;
            D_802887C6 = (u16) var_a0;
            var_s1 = var_a1 + (temp_v1_2 * 0xC);
            if (temp_v1_2 < var_a2) {
                goto loop_2;
            }
        }
    }
    if (var_s2 != 0) {
        func_801D7974((u16) var_a0, (s32) var_a1, var_a2);
        func_80224744();
    }
}
