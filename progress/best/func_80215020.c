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

void averageSampleWindow();
void *allocObject();
s32 func_80216AA8();
s32 func_80216C38();
s32 func_80217A84();
f32 func_80217CD0();
s32 releaseCell();
s32 func_80232878();
extern f64 D_80270700;
extern f64 D_80270708;
extern s32 D_80282F5C;
extern u32 cellCount;
extern void ***cellTable;

void func_80215020(s32 arg0, u32 arg1) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft1;
    f32 var_ft1_2;
    f64 temp_fs0;
    f64 temp_fs0_2;
    f64 var_fv0;
    f64 var_fv1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u32 temp_a0_3;
    u32 temp_v0_2;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_a1;
    u32 var_a1_2;
    u32 var_s4;
    u32 var_s4_2;
    u32 var_s4_3;
    u32 var_s4_4;
    u32 var_s4_5;
    u32 var_s4_6;
    void ***var_a0;
    void ***var_s0_2;
    void ***var_s1;
    void ***var_s3;
    void ***var_s3_2;
    void ***var_s3_3;
    void ***var_s3_4;
    void ***var_s3_5;
    void ***var_v1_2;
    void **var_v1;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_s2_3;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *var_s0;

    var_a1 = arg1;
    var_s3 = cellTable;
    var_s4 = 0;
    if (cellCount != 0) {
        temp_fs0 = D_80270700;
        var_s1 = var_s3 + 0x90;
        do {
            temp_s2 = M2C_FIELD(var_s1, s32 **, 0xC);
            var_s0 = M2C_FIELD(temp_s2, s32 **, 0xD0);
            if (var_s0 == NULL) {
                var_s0 = allocObject(0x70, var_a1);
                M2C_FIELD(temp_s2, s32 **, 0xD0) = var_s0;
            } else {
                releaseCell(M2C_FIELD(var_s0, s32 *, 8), var_a1);
            }
            M2C_FIELD(var_s0, s32 *, 0xC) = 0;
            M2C_FIELD(var_s0, s8 *, 0x10) = 0;
            M2C_FIELD(var_s0, s8 *, 0x11) = 0;
            M2C_FIELD(var_s0, s8 *, 0x12) = 0;
            M2C_FIELD(var_s0, s8 *, 0x13) = 0;
            M2C_FIELD(var_s0, s32 *, 4) = 0;
            M2C_FIELD(var_s0, s32 **, 0) = NULL;
            M2C_FIELD(var_s0, s32 *, 8) = 0;
            M2C_FIELD(var_s0, s32 *, 0x14) = func_80216AA8(M2C_FIELD(*var_s3, s32 *, 0x14));
            M2C_FIELD(var_s0, f32 *, 0x20) = (f32) M2C_FIELD(*var_s3, f32 *, 0x28);
            temp_a0 = M2C_FIELD(*var_s3, s32 *, 0x2C) << 0xC;
            M2C_FIELD(var_s0, s32 *, 0x24) = temp_a0;
            func_80232878(temp_a0, var_s0 + 0x28, var_s0 + 0x2C);
            M2C_FIELD(var_s0, f32 *, 0x18) = (f32) M2C_FIELD(var_s1, f32 *, -0x4C);
            M2C_FIELD(var_s0, s32 *, 0x30) = 0;
            M2C_FIELD(var_s0, f32 *, 0x1C) = (f32) M2C_FIELD(var_s1, f32 *, -0x48);
            M2C_FIELD(var_s0, s32 *, 0x40) = func_80216AA8(M2C_FIELD(M2C_FIELD(var_s1, s32 **, -0x8C), s32 *, 0x14));
            M2C_FIELD(var_s0, f32 *, 0x4C) = (f32) M2C_FIELD(M2C_FIELD(var_s1, s32 **, -0x8C), f32 *, 0x28);
            temp_a0_2 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, -0x8C), s32 *, 0x2C) << 0xC;
            M2C_FIELD(var_s0, s32 *, 0x50) = temp_a0_2;
            func_80232878(temp_a0_2, var_s0 + 0x54, var_s0 + 0x58);
            temp_a0_3 = M2C_FIELD(var_s1, u32 *, -4);
            var_a1 = 0;
            if (temp_a0_3 != 0) {
                var_ft0 = 0.0f;
                var_ft1 = 0.0f;
                if (temp_a0_3 != 0) {
                    var_v1 = M2C_FIELD(var_s1, void ***, 0);
                    do {
                        temp_v0 = M2C_FIELD(*var_v1, s32 **, 4);
                        temp_fv0 = M2C_FIELD(temp_v0, f32 *, 0x44);
                        var_v1 += 4;
                        var_ft1 += temp_fv0;
                        var_a1 += 1;
                        var_ft0 += M2C_FIELD(temp_v0, f32 *, 0x48);
                    } while (var_a1 < temp_a0_3);
                }
                temp_v0_2 = M2C_FIELD(var_s1, u32 *, -4);
                var_fv0 = (f64) temp_v0_2;
                if ((s32) temp_v0_2 < 0) {
                    var_fv0 += temp_fs0;
                }
                var_fv1 = (f64) temp_v0_2;
                var_ft1_2 = var_ft1 / (f32) var_fv0;
                if ((s32) temp_v0_2 < 0) {
                    var_fv1 += temp_fs0;
                }
                var_ft0_2 = var_ft0 / (f32) var_fv1;
            } else {
                var_ft1_2 = M2C_FIELD(var_s0, f32 *, 0x18);
                var_ft0_2 = M2C_FIELD(var_s0, f32 *, 0x1C);
            }
            M2C_FIELD(var_s0, f32 *, 0x44) = var_ft1_2;
            M2C_FIELD(var_s0, f32 *, 0x48) = var_ft0_2;
            M2C_FIELD(var_s0, s32 *, 0x5C) = 0;
            if (((u32) M2C_FIELD(var_s1, u32 *, -0xC) >= 2U) || ((u32) M2C_FIELD(var_s1, u32 *, -4) >= 2U)) {
                temp_v1 = M2C_FIELD(var_s1, u32 *, -0xC);
                if (temp_v1 >= 2U) {
                    var_a1 = 0;
                    if (temp_v1 != 0) {
                        do {
                            var_a1 += 1;
                        } while (var_a1 < temp_v1);
                    }
                }
                temp_v1_2 = M2C_FIELD(var_s1, u32 *, -4);
                if (temp_v1_2 >= 2U) {
                    var_a1 = 0;
                    if (temp_v1_2 != 0) {
                        do {
                            var_a1 += 1;
                        } while (var_a1 < temp_v1_2);
                    }
                }
            }
            if (M2C_FIELD(var_s1, u32 *, -0xC) == 1) {
                M2C_FIELD(var_s0, s32 **, 0) = (void *) **M2C_FIELD(var_s1, void ****, -8);
            }
            if (M2C_FIELD(var_s1, u32 *, -4) == 1) {
                M2C_FIELD(var_s0, s32 *, 4) = (s32) M2C_FIELD(*M2C_FIELD(var_s1, void ***, 0), s32 *, 4);
            }
            if (M2C_FIELD(*var_s3, s32 *, 0x14) == 1) {
                var_v0 = M2C_FIELD(var_s0, s32 *, 0xC) | 2;
                goto block_31;
            }
            if (M2C_FIELD(temp_s2, f32 *, 0x9C) != 0.0f) {
                var_v0 = M2C_FIELD(var_s0, s32 *, 0xC) | 0x10;
block_31:
                M2C_FIELD(var_s0, s32 *, 0xC) = var_v0;
            }
            if (M2C_FIELD(M2C_FIELD(var_s1, s32 **, -0x8C), s32 *, 0x14) == 1) {
                M2C_FIELD(var_s0, s32 *, 0xC) |= 1;
            }
            if ((M2C_FIELD(var_s1, u32 *, -0xC) == 1) && (M2C_FIELD(M2C_FIELD(*(s32 *)*M2C_FIELD(var_s1, void ****, -8), s32 **, 0x9C), f32 *, 0x9C) != 0.0f)) {
                M2C_FIELD(var_s0, s32 *, 0xC) |= 8;
            }
            var_s4 += 1;
            if ((M2C_FIELD(var_s1, u32 *, -4) == 1) && (M2C_FIELD(M2C_FIELD(M2C_FIELD(*M2C_FIELD(var_s1, void ***, 0), s32 **, 4), s32 **, 0x9C), f32 *, 0x9C) != 0.0f)) {
                M2C_FIELD(var_s0, s32 *, 0xC) |= 4;
            }
            var_s1 += 0xA0;
            var_s3 += 0xA0;
        } while (var_s4 < (u32) cellCount);
    }
    var_s3_2 = cellTable;
    var_s4_2 = 0;
    if (cellCount != 0) {
        do {
            temp_s2_2 = M2C_FIELD(var_s3_2, s32 **, 0x9C);
            temp_s0 = M2C_FIELD(temp_s2_2, s32 **, 0xD0);
            var_a1 = M2C_FIELD(temp_s0, u32 *, 0xC);
            if (var_a1 & 0x10) {
                var_v0_2 = var_a1 & 1;
                if (!(var_a1 & 2)) {
                    temp_v0_3 = M2C_FIELD(temp_s0, s32 **, 0);
                    M2C_FIELD(temp_s0, s32 *, 0x14) = 2;
                    if (temp_v0_3 != NULL) {
                        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v0_3, s32 **, 0x9C), s32 **, 0xD0), s32 *, 0x40) = 2;
                    }
                    var_v0_2 = var_a1 & 1;
                }
                if (var_v0_2 == 0) {
                    temp_v0_4 = M2C_FIELD(temp_s0, s32 **, 4);
                    M2C_FIELD(temp_s0, s32 *, 0x40) = 2;
                    if (temp_v0_4 != NULL) {
                        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_v0_4, s32 **, 0x9C), s32 **, 0xD0), s32 *, 0x14) = 2;
                    }
                    goto block_51;
                }
                goto block_52;
            }
block_51:
            var_v0_3 = var_a1 & 2;
            if (var_a1 & 1) {
block_52:
                temp_v0_5 = M2C_FIELD(temp_s0, s32 **, 4);
                if (temp_v0_5 != NULL) {
                    M2C_FIELD(temp_s0, f32 *, 0x5C) = (f32) (M2C_FIELD(temp_s2_2, f32 *, 0x98) - M2C_FIELD(M2C_FIELD(temp_v0_5, s32 **, 0x9C), f32 *, 0x94));
                }
                var_v0_3 = var_a1 & 2;
            }
            var_s4_2 += 1;
            if (var_v0_3 != 0) {
                temp_v0_6 = M2C_FIELD(temp_s0, s32 **, 0);
                if (temp_v0_6 != NULL) {
                    M2C_FIELD(temp_s0, f32 *, 0x30) = (f32) (M2C_FIELD(M2C_FIELD(temp_v0_6, s32 **, 0x9C), f32 *, 0x98) - M2C_FIELD(temp_s2_2, f32 *, 0x94));
                }
            }
            var_s3_2 += 0xA0;
        } while (var_s4_2 < (u32) cellCount);
    }
    var_s4_3 = 0;
    if (cellCount != 0) {
        var_a0 = var_s3_2 + 0x8C;
        do {
            temp_s0_2 = M2C_FIELD(M2C_FIELD(var_a0, s32 **, 0x10), s32 **, 0xD0);
            var_a1 = M2C_FIELD(temp_s0_2, u32 *, 0xC);
            if (var_a1 & 0x1F) {
                M2C_FIELD(temp_s0_2, f32 *, 0x1C) = 1.0f;
                M2C_FIELD(temp_s0_2, f32 *, 0x48) = 1.0f;
                var_a1_2 = 0;
                if (M2C_FIELD(var_a0, u32 *, -8) != 0) {
                    do {
                        M2C_FIELD(M2C_FIELD(M2C_FIELD(*(s32 *)*(s32 *)((var_a1_2 * 4) + M2C_FIELD(var_a0, s32 *, -4)), s32 **, 0x9C), s32 **, 0xD0), f32 *, 0x48) = 1.0f;
                        var_a1_2 += 1;
                    } while (var_a1_2 < (u32) M2C_FIELD(var_a0, u32 *, -8));
                }
                var_a1 = 0;
                if (M2C_FIELD(var_a0, void ***, 0) != NULL) {
                    do {
                        M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(*(s32 *)((var_a1 * 4) + M2C_FIELD(var_a0, s32 *, 4)), s32 **, 4), s32 **, 0x9C), s32 **, 0xD0), f32 *, 0x1C) = 1.0f;
                        var_a1 += 1;
                    } while (var_a1 < (u32) M2C_FIELD(var_a0, void ***, 0));
                }
            }
            var_s4_3 += 1;
            var_a0 += 0xA0;
        } while (var_s4_3 < (u32) cellCount);
    }
    var_s3_3 = cellTable;
    var_s4_4 = 0;
    if (cellCount != 0) {
        do {
            temp_s0_3 = M2C_FIELD(M2C_FIELD(var_s3_3, s32 **, 0x9C), s32 **, 0xD0);
            var_a1 = M2C_FIELD(temp_s0_3, u32 *, 0xC);
            if ((M2C_FIELD(temp_s0_3, s32 *, 0x14) != M2C_FIELD(temp_s0_3, s32 *, 0x40)) || (M2C_FIELD(temp_s0_3, f32 *, 0x20) != M2C_FIELD(temp_s0_3, f32 *, 0x4C)) || (M2C_FIELD(temp_s0_3, s32 *, 0x24) != M2C_FIELD(temp_s0_3, s32 *, 0x50))) {
                M2C_FIELD(temp_s0_3, s8 *, 0x11) = 1;
            }
            if ((M2C_FIELD(temp_s0_3, s8 *, 0x11) != 0) || (M2C_FIELD(temp_s0_3, f32 *, 0x18) != M2C_FIELD(temp_s0_3, f32 *, 0x44)) || (M2C_FIELD(temp_s0_3, f32 *, 0x1C) != M2C_FIELD(temp_s0_3, f32 *, 0x48))) {
                M2C_FIELD(temp_s0_3, s8 *, 0x10) = 1;
            }
            M2C_FIELD(temp_s0_3, s32 *, 0x6C) = (s32) (M2C_FIELD(temp_s0_3, s32 *, 0x14) | M2C_FIELD(temp_s0_3, s32 *, 0x40));
            if (var_a1 & 0x1F) {
                M2C_FIELD(temp_s0_3, s8 *, 0x10) = 1;
            }
            if (D_80282F5C != 0) {
                M2C_FIELD(temp_s0_3, s8 *, 0x10) = 1;
                M2C_FIELD(temp_s0_3, s8 *, 0x11) = 1;
            }
            var_s4_4 += 1;
            var_s3_3 += 0xA0;
        } while (var_s4_4 < (u32) cellCount);
    }
    var_s3_4 = cellTable;
    var_s4_5 = 0;
    if (cellCount != 0) {
        var_v1_2 = var_s3_4 + 4;
        do {
            temp_s0_4 = M2C_FIELD(M2C_FIELD(var_v1_2, s32 **, 0x98), s32 **, 0xD0);
            M2C_FIELD(temp_s0_4, f32 *, 0x3C) = (f32) M2C_FIELD(*var_s3_4, f32 *, 0x24);
            M2C_FIELD(temp_s0_4, f32 *, 0x68) = (f32) M2C_FIELD(M2C_FIELD(var_v1_2, void ***, 0), f32 *, 0x24);
            M2C_FIELD(temp_s0_4, f32 *, 0x34) = (f32) M2C_FIELD(*var_s3_4, f32 *, 0x1C);
            M2C_FIELD(temp_s0_4, f32 *, 0x38) = (f32) M2C_FIELD(*var_s3_4, f32 *, 0x20);
            M2C_FIELD(temp_s0_4, f32 *, 0x60) = (f32) M2C_FIELD(M2C_FIELD(var_v1_2, void ***, 0), f32 *, 0x1C);
            var_s4_5 += 1;
            var_s3_4 += 0xA0;
            temp_fv0_2 = M2C_FIELD(M2C_FIELD(var_v1_2, void ***, 0), f32 *, 0x20);
            var_v1_2 += 0xA0;
            M2C_FIELD(temp_s0_4, f32 *, 0x64) = temp_fv0_2;
        } while (var_s4_5 < (u32) cellCount);
    }
    var_s4_6 = 0;
    func_80216C38(cellCount, var_a1);
    var_s3_5 = cellTable;
    var_s0_2 = var_s3_5 + 0x70;
    if (cellCount != 0) {
        temp_fs0_2 = D_80270708;
        do {
            temp_s2_3 = M2C_FIELD(var_s0_2, s32 **, 0x2C);
            averageSampleWindow(var_s3_5, temp_s2_3 + 0xE4);
            temp_fv0_3 = func_80217CD0(var_s3_5);
            M2C_FIELD(temp_s2_3, f32 *, 0xF0) = temp_fv0_3;
            M2C_FIELD(temp_s2_3, s32 *, 0xF4) = (s32) ((f64) temp_fv0_3 / temp_fs0_2);
            var_s4_6 += 1;
            func_80217A84(M2C_FIELD(var_s0_2, s32 *, -4), M2C_FIELD(var_s0_2, void ***, 0));
            var_s3_5 += 0xA0;
            var_s0_2 += 0xA0;
        } while (var_s4_6 < (u32) cellCount);
    }
}
