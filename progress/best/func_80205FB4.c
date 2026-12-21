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

M2C_UNK queueVehicleCue(void *, M2C_UNK);             /* extern */
M2C_UNK func_801DD0D8(void *, void *, void *, s32, s32, void *); /* extern */
M2C_UNK playObjectSound(s32, s32, void *, s32);       /* extern */
M2C_UNK initObjectState(void *, void *, M2C_UNK *, s32, s32, f32); /* extern */
M2C_UNK buildBoundedSplinePatch(M2C_UNK *, void *, s32, s32); /* extern */
M2C_UNK setMatrixFromAngles(void *, u16, u16, u16);       /* extern */
u32 func_80205DA0();                                /* extern */
s32 getHeapMark();                                /* extern */
M2C_UNK restoreHeapMark(s32);                         /* extern */
void *allocZeroed(M2C_UNK);                       /* extern */
s32 func_80206404(u16);                             /* extern */
s32 lookupNamedValue(s32);                             /* extern */
M2C_UNK copyVec3(void *, s32);                 /* extern */
f32 sampleSurfaceHeight(M2C_UNK, s32, s32);               /* extern */
M2C_UNK func_80221598(void *, void *);              /* extern */
M2C_UNK func_80221604(void *, M2C_UNK);             /* extern */
extern u32 D_802B437C;
extern s32 D_802BADC4;

void func_80205FB4(s32 (*arg0)(void *)) {
    u8 sp18[0x30];
    s32 temp_a2;
    s32 temp_s6;
    s32 temp_v0_2;
    s32 var_s4;
    s32 var_v1;
    u16 temp_a0;
    u32 var_s5;
    void *temp_s2;
    void *temp_s3;
    void *temp_v0;
    void *var_s1;

    var_s4 = D_802BADC4;
    var_s5 = 0;
    if (D_802B437C != 0) {
        var_s1 = var_s4 + 0x14;
loop_2:
        temp_s3 = M2C_FIELD(var_s1, M2C_UNK **, 0x10);
        if (temp_s3 != NULL) {
            temp_s6 = getHeapMark();
            if (func_80205DA0() >= 0xB0U) {
                temp_v0 = allocZeroed(0xB0);
                func_80221598(temp_v0, temp_s3);
                temp_s2 = temp_v0 + 0x24;
                M2C_FIELD(temp_v0, s32 *, 0) = func_80206404(M2C_FIELD(var_s1, u16 *, -2));
                M2C_FIELD(temp_v0, s32 *, 4) = lookupNamedValue(var_s4 + 0x34);
                copyVec3(temp_s2, var_s4);
                if (M2C_FIELD(var_s1, u16 *, -2) & 8) {
                    M2C_FIELD(temp_v0, f32 *, 0x28) = sampleSurfaceHeight(0, M2C_FIELD(temp_v0, s32 *, 0x24), M2C_FIELD(temp_v0, s32 *, 0x2C));
                    M2C_FIELD(temp_v0, s32 *, 0) = (s32) (M2C_FIELD(temp_v0, s32 *, 0) | 8);
                }
                setMatrixFromAngles(temp_s2, M2C_FIELD(var_s1, u16 *, -6), M2C_FIELD(var_s1, u16 *, -8), M2C_FIELD(var_s1, u16 *, -4));
                M2C_FIELD(temp_v0, f32 *, 0x54) = (f32) M2C_FIELD(var_s1, f32 *, 4);
                M2C_FIELD(temp_v0, u16 *, 8) = (u16) M2C_FIELD(var_s1, u16 *, 0);
                M2C_FIELD(temp_v0, u16 *, 0xA) = (u16) M2C_FIELD(var_s1, u16 *, 2);
                if (M2C_FIELD(var_s1, u16 *, 0) != 0xE) {
                    if (M2C_FIELD(var_s1, u16 *, -2) & 0x18) {
                        if (func_80205DA0() >= 0x114U) {
                            M2C_FIELD(temp_v0, M2C_UNK **, 0x14) = allocZeroed(0x114);
                            temp_a2 = M2C_FIELD(var_s1, s32 *, 8);
                            buildBoundedSplinePatch(sp18, temp_s3 + 0x2C, temp_a2, temp_a2);
                            initObjectState(M2C_FIELD(temp_v0, M2C_UNK **, 0x14), temp_s2, sp18, M2C_FIELD(var_s1, s32 *, 8), 0, -200.0f);
                            goto block_10;
                        }
                    } else {
block_10:
                        if (M2C_FIELD(var_s1, u16 *, 0) != 0xE) {
                            if (M2C_FIELD(var_s1, u16 *, -2) & 0x18) {
                                if (func_80205DA0() >= 0x60U) {
                                    M2C_FIELD(temp_v0, M2C_UNK **, 0x1C) = allocZeroed(0x60);
                                    temp_a0 = M2C_FIELD(var_s1, u16 *, -2);
                                    var_v1 = (temp_a0 >> 5) & 4;
                                    if (temp_a0 & 0x100) {
                                        var_v1 |= 1;
                                    }
                                    if (temp_a0 & 0x200) {
                                        var_v1 |= 2;
                                    }
                                    func_801DD0D8(M2C_FIELD(temp_v0, M2C_UNK **, 0x1C), temp_s3 + 0x2C, temp_s2, M2C_FIELD(var_s1, s32 *, 0xC), var_v1, M2C_FIELD(temp_v0, M2C_UNK **, 0x14));
                                    goto block_18;
                                }
                            } else {
block_18:
                                if (M2C_FIELD(var_s1, u16 *, 0) != 0xE) {
                                    playObjectSound(var_s4, M2C_FIELD(temp_v0, s32 *, 4), temp_v0, M2C_FIELD(temp_s3, s32 *, 0xA0));
                                }
                                goto block_20;
                            }
                        } else {
                            goto block_20;
                        }
                    }
                } else {
block_20:
                    if (arg0 != NULL) {
                        temp_v0_2 = arg0(temp_v0);
                        if (temp_v0_2 != 1) {
                            if (temp_v0_2 >= 2) {
                                if (temp_v0_2 == 2) {
                                    restoreHeapMark(temp_s6);
                                    var_s5 += 1;
                                } else {
                                    goto block_30;
                                }
                            } else if (temp_v0_2 != 0) {
                                var_s5 += 1;
                            } else {
                                goto block_29;
                            }
                        } else {
                            goto block_30;
                        }
                    } else {
block_29:
                        func_80221604(temp_v0, 0);
                        queueVehicleCue(temp_v0, 0);
                        goto block_30;
                    }
                    goto block_31;
                }
            }
        } else {
block_30:
            var_s5 += 1;
block_31:
            var_s1 += 0x40;
            var_s4 += 0x40;
            if (var_s5 < (u32) D_802B437C) {
                goto loop_2;
            }
        }
    }
}
