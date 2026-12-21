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

s32 firstListNode(void *); /* matched callee */
s32 func_801DA4C4(void *, s32, s32, M2C_UNK);       /* extern */
M2C_UNK func_801DFE8C(u32);                         /* extern */
M2C_UNK func_801DFEC0(u32);                         /* extern */
void *nextListNode();     /* extern */
M2C_UNK func_80214320(void *, s32, void *);         /* extern */
M2C_UNK copyVec3();       /* extern */
M2C_UNK vec3Sub(void *, void *, void *);      /* extern */
M2C_UNK vec3Scale(s32 *, s32, f32, void *);     /* extern */
M2C_UNK vec3ScaleInPlace(void *, s32);                 /* extern */
M2C_UNK func_802209C8(s32 *);                       /* extern */
M2C_UNK func_80220A40(s32 *, s32 **, void *);       /* extern */
s32 func_80220A8C(void *, void *, s32 *, s32 *, s32 *); /* extern */
M2C_UNK transformScaledEntries(void *);                      /* extern */
M2C_UNK releaseObjectResources(s32 *);                       /* extern */
M2C_UNK func_802217C0(void *, M2C_UNK);             /* extern */
extern s32 gMenuResult;
extern s32 *D_80288450;
extern s32 D_80288660;
extern s32 D_80288670;
extern void *D_80288674;
extern s32 (*D_80288678)(void *, void *);
extern s32 (*D_8028867C)(void *, void *, s32 **, s32 **, s32 **);
extern s32 (*D_80288680)(void *, void *, s32 *, u8);
extern s32 sTimeLimitRate;
extern void *D_802A8734;
extern s32 gSineIndex;
extern void *sEffectTrackCell;

void func_802200A8(void) {
    u8 sp18[0x10];
    u8 sp28[0x20];
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    f32 sp48;
    f32 sp50;
    s32 *sp5C;
    void *sp64;
    s32 sp6C;
    s32 *sp74;
    s32 *sp7C;
    M2C_UNK var_a3;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 **var_s2;
    s32 **var_s2_2;
    s32 **var_s2_3;
    s32 **var_s3;
    s32 **var_s4;
    s32 *temp_a0_4;
    s32 *temp_a0_5;
    s32 *temp_fp;
    s32 *temp_v1;
    s32 *var_a0;
    s32 *var_a2;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 var_a1_2;
    s32 var_a2_2;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_a3;
    u32 var_a1;
    u32 var_s0;
    u8 var_a3_2;
    void *temp_a0;
    void *temp_a0_6;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s1;
    void *temp_s3;
    void *temp_s5;
    void *temp_s7;
    void *temp_v1_2;
    void *var_s1_3;
    void *var_s6;

    var_s1 = firstListNode(&D_80288660);
    if (var_s1 != 0) {
        do {
            temp_v1 = M2C_FIELD(var_s1, s32 **, 8);
            *temp_v1 &= 0xFFFEFFFF;
            var_s1 = nextListNode(&D_80288660, (void *) var_s1);
        } while (var_s1 != 0);
    }
    var_s0 = 0;
    if (gMenuResult != 0) {
        var_v0 = gMenuResult < 2;
        do {
            if (var_v0 == 0) {
                func_801DFE8C(var_s0);
            }
            if (sEffectTrackCell != NULL) {
                var_s1_2 = firstListNode(&D_80288660);
                if (var_s1_2 != 0) {
                    do {
                        temp_a3 = M2C_FIELD(sEffectTrackCell, u32 *, 0x68);
                        var_a2 = M2C_FIELD(sEffectTrackCell, s32 **, 0x64);
                        var_a1 = 0;
                        if (temp_a3 != 0) {
loop_10:
                            temp_a0 = M2C_FIELD(var_s1_2, M2C_UNK **, 8);
                            var_a1 += 1;
                            if (*var_a2 == M2C_FIELD(temp_a0, s32 *, 0x7C)) {
                                M2C_FIELD(temp_a0, s32 *, 0) = (s32) (M2C_FIELD(temp_a0, s32 *, 0) | 0x10000);
                            } else {
                                var_a2 += 4;
                                if (var_a1 < temp_a3) {
                                    goto loop_10;
                                }
                            }
                        }
                        var_s1_2 = nextListNode(&D_80288660, (void *) var_s1_2, var_a2, temp_a3);
                    } while (var_s1_2 != 0);
                }
            }
            if (gMenuResult >= 2) {
                func_801DFEC0(var_s0);
            }
            var_s0 += 1;
            var_v0 = gMenuResult < 2;
        } while (var_s0 < (u32) gMenuResult);
    }
    var_s1_3 = NULL;
loop_18:
    var_s1_3 = nextListNode(&D_80288660, var_s1_3);
    if (var_s1_3 != NULL) {
        temp_a2 = M2C_FIELD(var_s1_3, M2C_UNK **, 8);
        M2C_FIELD(var_s1_3, s32 *, 4) = (s32) (M2C_FIELD(var_s1_3, s32 *, 4) & ~1);
        if (M2C_FIELD(temp_a2, s32 *, 0) & 0x10000) {
            M2C_FIELD(var_s1_3, s32 *, 0x1C) = (s32) M2C_FIELD(temp_a2, s32 *, 0x24);
            M2C_FIELD(var_s1_3, s32 *, 0x20) = (s32) M2C_FIELD(temp_a2, s32 *, 0x28);
            M2C_FIELD(var_s1_3, s32 *, 0x24) = (s32) M2C_FIELD(temp_a2, s32 *, 0x2C);
            temp_v1_2 = M2C_FIELD(var_s1_3, M2C_UNK **, 8);
            temp_a1 = M2C_FIELD(temp_v1_2, s32 *, 0x14);
            if (temp_a1 != 0) {
                copyVec3(var_s1_3 + 0x40, temp_a1 + 0x88, temp_a2);
            } else {
                temp_s0 = var_s1_3 + 0x40;
                if (M2C_FIELD(var_s1_3, s32 *, 0x30) != 0) {
                    vec3Sub(temp_s0, temp_v1_2 + 0x24, var_s1_3 + 0x34);
                    vec3ScaleInPlace(temp_s0, sTimeLimitRate);
                } else {
                    M2C_FIELD(var_s1_3, s32 *, 0x30) = 1;
                    func_80214320(var_s1_3 + 0x40, temp_a1, temp_a2);
                }
            }
            copyVec3(var_s1_3 + 0x34, M2C_FIELD(var_s1_3, M2C_UNK **, 8) + 0x24);
        }
        goto loop_18;
    }
    var_s2 = &D_80288450;
    sp6C = 0;
    if ((D_8028867C != NULL) && (D_80288678 != NULL)) {
        var_s1_4 = firstListNode(&D_80288660);
        if (var_s1_4 != 0) {
            sp74 = sp28;
            sp7C = &sp38;
            do {
                temp_v1_3 = *M2C_FIELD(var_s1_4, s32 **, 8);
                sp64 = nextListNode(&D_80288660, (void *) var_s1_4);
                if (!(temp_v1_3 & 1)) {
                    temp_a0_2 = M2C_FIELD(var_s1_4, s32 *, 0);
                    if (!(temp_a0_2 & 1) && (temp_a0_2 & 4)) {
                        var_s6 = NULL;
                        if (temp_v1_3 & 0x10000) {
                            sp5C = M2C_FIELD(var_s1_4, s32 **, 8);
                            D_80288670 += 1;
                            M2C_FIELD(var_s1_4, s32 *, 0x28) = (s32) gSineIndex;
loop_35:
                            var_s6 = nextListNode(sp5C + 0x68, var_s6);
                            if (var_s6 != NULL) {
                                temp_fp = M2C_FIELD(M2C_FIELD(var_s6, M2C_UNK **, 8), s32 *, 0x9C) + 0xA0;
                                var_s0_2 = firstListNode(temp_fp);
                                var_s4 = var_s2 + 0x20;
                                if (var_s0_2 != 0) {
                                    do {
                                        temp_s3 = M2C_FIELD(M2C_FIELD(var_s0_2, M2C_UNK **, 0xC), M2C_UNK **, 0x18);
                                        temp_s5 = nextListNode(temp_fp, (void *) var_s0_2);
                                        temp_v1_4 = M2C_FIELD(temp_s3, s32 *, 0);
                                        temp_s0_2 = M2C_FIELD(temp_s3, M2C_UNK **, 0x18);
                                        if ((temp_v1_4 & 0x10000) && !(temp_v1_4 & 1) && (temp_s0_2 != NULL) && !(M2C_FIELD(temp_s0_2, s32 *, 0) & 1) && (temp_s0_2 != var_s1_4) && (M2C_FIELD(temp_s0_2, s32 *, 0x28) != gSineIndex) && (M2C_FIELD(temp_s0_2, s32 *, 0x2C) != D_80288670)) {
                                            M2C_FIELD(temp_s0_2, s32 *, 0x2C) = (s32) D_80288670;
                                            if ((M2C_FIELD(temp_s0_2, s32 *, 0) & 4) && (D_80288678((void *) var_s1_4, temp_s0_2) != 0)) {
                                                temp_fv1 = M2C_FIELD(sp5C, f32 *, 0x84) - M2C_FIELD(temp_s3, f32 *, 0x84);
                                                temp_ft0 = M2C_FIELD(sp5C, f32 *, 0x88) - M2C_FIELD(temp_s3, f32 *, 0x88);
                                                temp_fv0 = M2C_FIELD(sp5C, f32 *, 0x8C) + M2C_FIELD(temp_s3, f32 *, 0x8C);
                                                if (((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0)) < (temp_fv0 * temp_fv0)) {
                                                    if (M2C_FIELD(var_s1_4, s32 *, 0x18) != gSineIndex) {
                                                        transformScaledEntries((void *) var_s1_4);
                                                    }
                                                    if (M2C_FIELD(temp_s0_2, s32 *, 0x18) != gSineIndex) {
                                                        transformScaledEntries(temp_s0_2);
                                                    }
                                                    if ((func_80220A8C((void *) var_s1_4, temp_s0_2, sp18, sp74, sp7C) != 0) && ((u32) var_s2 < (u32) (&D_80288450 + 0x210))) {
                                                        *var_s2 = sp5C;
                                                        M2C_FIELD(var_s4, M2C_UNK **, -0x1C) = temp_s3;
                                                        copyVec3(var_s2 + 8, sp18);
                                                        copyVec3(var_s2 + 0x14, sp74);
                                                        copyVec3(var_s4, sp7C);
                                                        var_s4 += 0x2C;
                                                        var_s2 += 0x2C;
                                                        sp6C += 1;
                                                    }
                                                }
                                            }
                                        }
                                        var_s0_2 = (s32) temp_s5;
                                    } while (temp_s5 != NULL);
                                }
                                goto loop_35;
                            }
                        }
                    }
                }
                var_s1_4 = (s32) sp64;
            } while (var_s1_4 != 0);
        }
    }
    var_s2_2 = &D_80288450;
    temp_s7 = (sp6C * 0x2C) + &D_80288450;
    if ((u32) &D_80288450 < (u32) temp_s7) {
        var_s3 = &D_80288450 + 4;
        do {
            var_a0 = *var_s2_2;
            if (var_a0 != NULL) {
                temp_s1 = M2C_FIELD(var_a0, M2C_UNK **, 0x18);
                temp_s0_3 = M2C_FIELD(*var_s3, M2C_UNK **, 0x18);
                if (temp_s1 != NULL) {
                    temp_a0_3 = *M2C_FIELD(temp_s1, s32 **, 8);
                    if ((temp_a0_3 & 1) || (temp_v1_5 = M2C_FIELD(temp_s1, s32 *, 0), ((temp_v1_5 & 1) != 0)) || !(temp_v1_5 & 4)) {
                        var_a0 = *var_s2_2;
                        goto block_75;
                    }
                    if ((temp_s0_3 == NULL) || (*M2C_FIELD(temp_s0_3, s32 **, 8) & 1) || (temp_v1_6 = M2C_FIELD(temp_s0_3, s32 *, 0), ((temp_v1_6 & 1) != 0)) || !(temp_v1_6 & 4) || !(temp_a0_3 & 0x10000)) {
                        var_a0 = *var_s2_2;
                        goto block_75;
                    }
                    temp_v0 = D_8028867C(temp_s1, temp_s0_3, var_s2_2 + 8, var_s2_2 + 0x14, var_s2_2 + 0x20);
                    var_v0_2 = temp_v0 & 2;
                    if (temp_v0 & 1) {
                        releaseObjectResources(*var_s2_2);
                        func_80220A40(*var_s2_2, var_s2_2, temp_s7);
                        var_v0_2 = temp_v0 & 2;
                    }
                    if (var_v0_2 != 0) {
                        releaseObjectResources(*var_s3);
                        var_a0 = *var_s3;
                        goto block_75;
                    }
                } else {
block_75:
                    func_80220A40(var_a0, var_s2_2, temp_s7);
                }
            }
            var_s2_2 += 0x2C;
            var_s3 += 0x2C;
        } while ((u32) var_s2_2 < (u32) temp_s7);
    }
    var_s2_3 = &D_80288450;
    if ((u32) &D_80288450 < (u32) temp_s7) {
        do {
            temp_a0_4 = M2C_FIELD(var_s2_3, s32 **, 0);
            if (temp_a0_4 == NULL) {
                var_s2_3 += 0x2C;
            } else {
                func_802209C8(temp_a0_4);
                temp_a0_5 = M2C_FIELD(var_s2_3, s32 **, 4);
                var_s2_3 += 0x2C;
                func_802209C8(temp_a0_5);
            }
        } while ((u32) var_s2_3 < (u32) temp_s7);
    }
    if (D_80288680 != NULL) {
        var_s1_5 = firstListNode(&D_80288660);
        if (var_s1_5 != 0) {
            do {
                temp_a1_2 = M2C_FIELD(var_s1_5, M2C_UNK **, 8);
                temp_v1_7 = M2C_FIELD(temp_a1_2, s32 *, 0);
                sp64 = nextListNode(&D_80288660, (void *) var_s1_5);
                if ((temp_v1_7 & 0x10000) && !(temp_v1_7 & 1)) {
                    temp_v1_8 = M2C_FIELD(var_s1_5, s32 *, 0);
                    if (!(temp_v1_8 & 1) && (temp_v1_8 & 2)) {
                        temp_a0_6 = var_s1_5 + 0x1C;
                        if (M2C_FIELD(temp_a1_2, s32 *, 0x14) != 0) {
                            vec3Sub(temp_a0_6, temp_a1_2 + 0x24, temp_a0_6);
                            D_80288674 = (void *) var_s1_5;
                            var_a3 = 0;
                            if (M2C_FIELD(var_s1_5, s32 *, 0x18) == gSineIndex) {
                                var_a1_2 = M2C_FIELD(M2C_FIELD(var_s1_5, M2C_UNK **, 8), s32 *, 0x14);
                                var_a2_2 = M2C_FIELD(var_s1_5, s32 *, 0x14);
                                var_a3 = 1;
                            } else {
                                var_a1_2 = M2C_FIELD(M2C_FIELD(var_s1_5, M2C_UNK **, 8), s32 *, 0x14);
                                var_a2_2 = M2C_FIELD(var_s1_5, s32 *, 0x10);
                            }
                            if (func_801DA4C4(M2C_FIELD(var_s1_5, M2C_UNK **, 8), var_a1_2 + 0x88, var_a2_2, var_a3) != 0) {
                                M2C_FIELD(var_s1_5, s32 *, 4) = (s32) (M2C_FIELD(var_s1_5, s32 *, 4) | 1);
                                temp_a1_3 = M2C_FIELD(D_802A8734, M2C_UNK **, 0x10);
                                if (temp_a1_3 != NULL) {
                                    vec3Scale(&sp38, temp_a1_3 + 4, -M2C_FIELD(D_802A8734, f32 *, 0xC), D_802A8734);
                                    var_a3_2 = M2C_FIELD(M2C_FIELD(D_802A8734, M2C_UNK **, 0x10), u8 *, 0x19);
                                } else {
                                    sp38 = M2C_FIELD(D_802A8734, s32 *, 0x18);
                                    sp3C = M2C_FIELD(D_802A8734, s32 *, 0x1C);
                                    sp40 = M2C_FIELD(D_802A8734, s32 *, 0x20);
                                    var_a3_2 = M2C_FIELD(D_802A8734, u8 *, 0x24);
                                }
                                if ((sp38 | sp3C | sp40) != 0) {
                                    sp48 = M2C_FIELD(M2C_FIELD(var_s1_5, M2C_UNK **, 8), f32 *, 0x24);
                                    sp50 = M2C_FIELD(M2C_FIELD(var_s1_5, M2C_UNK **, 8), f32 *, 0x2C);
                                    if (!(D_80288680((void *) var_s1_5, D_802A8734, &sp38, var_a3_2) & 3)) {
                                        temp_ft0_2 = sp48 - M2C_FIELD(M2C_FIELD(var_s1_5, M2C_UNK **, 8), f32 *, 0x24);
                                        sp48 = temp_ft0_2;
                                        temp_fv1_2 = sp50 - M2C_FIELD(M2C_FIELD(var_s1_5, M2C_UNK **, 8), f32 *, 0x2C);
                                        sp50 = temp_fv1_2;
                                        if ((temp_ft0_2 != 0.0f) || (temp_fv1_2 != 0.0f)) {
                                            func_802217C0(M2C_FIELD(var_s1_5, M2C_UNK **, 8), 0);
                                        }
                                    } else {
                                        releaseObjectResources(sp5C);
                                    }
                                }
                            }
                        }
                    }
                }
                var_s1_5 = (s32) sp64;
            } while (var_s1_5 != 0);
        }
    }
}
