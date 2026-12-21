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

void func_80216A68();
f32 func_80215C7C(f32, f32, s32, f32);              /* extern */
f32 func_80248170(f32, s32);                        /* extern */
extern s32 gMenuResult;
extern s32 D_80260D90;
extern s32 D_80260D94;
extern char D_80260DA4[];
extern void *D_8028315C;
extern s32 D_802AB144;
extern s32 D_802B2850;
extern s32 D_802B2A14;
extern char D_802B2A20[];
extern s32 D_802B4384;
extern s32 D_802B6294;
extern f32 D_802BADBC;
extern f32 D_802BB5B0;
extern f32 D_802BB5B8;
extern s32 D_802C0FE8;
extern s32 D_802C0FFC;

void func_802183FC(void) {
    f32 sp24;
    f32 sp2C;
    s32 sp44;
    f32 sp48;
    f32 temp_fa0;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fs3;
    f32 var_ft0;
    f32 var_ft3;
    f32 var_fv0;
    s32 *temp_v0_4;
    s32 temp_s0;
    s32 var_a0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;

    var_s4 = -1;
    var_s6 = 0;
    if (D_802B4384 > 0) {
        var_ft3 = 255.0f;
        var_s5 = 0;
        sp44 = 0;
loop_2:
        sp48 = var_ft3;
        func_80216A68((void *) (M2C_FIELD((var_s5 + D_802B2850), s32 *, 0x18) & 0x9FFFFFFF));
        var_s1 = 4;
        if (D_80260D90 == 0) {
            if (D_80260D94 == 0) {
                temp_a0 = var_s5 + D_802B2850;
                var_s1 = (s32) (16.0f - (M2C_FIELD(temp_a0, f32 *, 0x24) / 100.0f)) & ~1;
                if (var_s4 == -1) {
                    var_s4 = var_s1;
                } else if (M2C_FIELD(temp_a0, s16 *, 0x22) != 0) {
                    var_s4 = var_s1;
                } else {
                    if (var_s4 < var_s1) {
                        var_s4 += 2;
                    } else if (var_s1 < var_s4) {
                        var_s4 -= 2;
                    }
                    var_s1 = var_s4;
                }
                if (var_s1 >= 0x11) {
                    var_s1 = 0x10;
                } else if (var_s1 < 2) {
                    var_s1 = 2;
                }
                if (D_802C0FFC < 0) {
                    var_s1 = -D_802C0FFC;
                }
            }
        }
        var_a0 = var_s1 - 1;
        if (D_80260D90 != 0) {
            M2C_FIELD((var_s5 + D_802B2850), f32 *, 0x1C) = 148.0f;
        } else {
            temp_v0 = var_s5 + D_802B2850;
            temp_fv0 = M2C_FIELD(temp_v0, f32 *, 0x1C);
            if (temp_fv0 < var_ft3) {
                D_802B2A14 = 0;
            } else if (var_ft3 < temp_fv0) {
                M2C_FIELD(temp_v0, f32 *, 0x1C) = var_ft3;
            }
        }
        temp_v0_2 = var_s5 + D_802B2850;
        var_fs2 = M2C_FIELD(temp_v0_2, f32 *, 0);
        temp_fv1 = (f32) var_a0;
        temp_fs5 = (M2C_FIELD(temp_v0_2, f32 *, 0xC) - var_fs2) / temp_fv1;
        var_fs3 = M2C_FIELD(temp_v0_2, f32 *, 4);
        sp24 = (M2C_FIELD(temp_v0_2, f32 *, 0x10) - var_fs3) / temp_fv1;
        var_fs1 = M2C_FIELD(temp_v0_2, f32 *, 8);
        var_s3 = 0;
        sp2C = *(s32 *)((var_a0 * 4) + ((var_s1 << 6) + D_802B2A20));
        temp_fs4 = (M2C_FIELD(temp_v0_2, f32 *, 0x14) - var_fs1) / temp_fv1;
        if (var_s1 > 0) {
            var_s2 = var_s6 * 0x10;
            do {
                temp_s0 = var_s2 * 0xC;
                temp_v1 = temp_s0 + D_802C0FE8;
                M2C_FIELD(temp_v1, f32 *, 0) = var_fs2;
                M2C_FIELD(temp_v1, f32 *, 4) = var_fs3;
                var_fs2 += temp_fs5;
                M2C_FIELD(temp_v1, f32 *, 8) = var_fs1;
                var_fs1 += temp_fs4;
                var_fs3 += sp24;
                if (var_s1 >= 9) {
                    sp48 = var_ft3;
                    var_ft0 = func_80215C7C(M2C_FIELD(temp_v1, f32 *, 0), M2C_FIELD(temp_v1, f32 *, 8), var_a0, 1.0f - sp2C);
                    if (M2C_FIELD((var_s5 + D_802B2850), s32 *, 0x20) != 0) {
                        var_ft0 = 0.0f;
                    }
                    temp_v0_3 = temp_s0 + D_802C0FE8;
                    temp_ft2 = M2C_FIELD(temp_v0_3, f32 *, 4) + var_ft0;
                    M2C_FIELD(temp_v0_3, f32 *, 4) = temp_ft2;
                    var_a0 = (s32) ((f32) ((s32) (M2C_FIELD(D_8028315C, f32 *, 0x50) * 180.0f) + 0x10) + (var_ft0 * *(s32 *)((var_s1 * 4) + D_80260DA4)));
                    var_v0 = 1;
                    if (gMenuResult < 3) {
                        temp_ft1 = 2.0f * ((var_fs2 - temp_fs5) - D_802BB5B0);
                        temp_ft0 = 2.0f * (temp_ft2 - D_802BADBC);
                        if (!(temp_ft1 > -255.0f)) {
                            var_v0 = 0;
                        }
                        var_v1 = 1;
                        if (!(temp_ft1 < var_ft3)) {
                            var_v1 = 0;
                        }
                        if (var_v0 & var_v1) {
                            temp_fv1_2 = 2.0f * ((var_fs1 - temp_fs4) - D_802BB5B8);
                            var_v0_2 = 1;
                            if (!(temp_fv1_2 > -255.0f)) {
                                var_v0_2 = 0;
                            }
                            var_v1_2 = 1;
                            if (!(temp_fv1_2 < var_ft3)) {
                                var_v1_2 = 0;
                            }
                            if (var_v0_2 & var_v1_2) {
                                temp_fa0 = (temp_ft1 * temp_ft1) + (temp_fv1_2 * temp_fv1_2) + (temp_ft0 * temp_ft0);
                                if (temp_fa0 < 65025.0f) {
                                    var_fv0 = sqrtf(temp_fa0);
                                    if (var_fv0 != var_fv0) {
                                        sp48 = var_ft3;
                                        var_fv0 = func_80248170(temp_fa0, var_a0);
                                    }
                                    var_a0 = (s32) ((f32) var_a0 + (var_ft3 - var_fv0));
                                    if (var_a0 >= 0x100) {
                                        var_a0 = 0xFF;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    var_a0 = (s32) (M2C_FIELD(D_8028315C, f32 *, 0x50) * 180.0f) + 0x10;
                }
                if (var_a0 < 0) {
                    var_a0 = 0;
                } else if (var_a0 >= 0x100) {
                    var_a0 = 0xFF;
                }
                var_s3 += 1;
                *(s32 *)(D_802AB144 + var_s2) = (s8) var_a0;
                var_s2 += 1;
            } while (var_s3 < var_s1);
        }
        if (var_s3 < 0x11) {
            var_s5 += 0x28;
            var_s6 += 1;
            temp_v0_4 = sp44 + D_802B6294;
            sp44 += 4;
            *temp_v0_4 = var_s1;
            if (var_s6 >= D_802B4384) {

            } else {
                goto loop_2;
            }
        } else {
loop_59:
            goto loop_59;
        }
    }
}
