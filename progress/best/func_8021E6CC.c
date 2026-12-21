s32 func_801E00FC(void);
s32 firstListNode(void *);
s32 func_801EA090(s32, s32);
void matrixPushConcat(s32);
s32 isLocalVehicleActive();
void *nextListNode(void *, void *);
s32 func_801EA5DC(s32, s32, s32, s32);
s32 emitPartEntryDl(s32, s32, s32, s32);
s32 func_801F15EC();
s32 emitPartMatrixDl();
s32 func_801F18DC(s32, void *);
void runTypedNodeCallbacks(void *);
s32 func_80217320(s32, s32, void *);
s32 drawNodeWithCombine(s32, s32, void *);
s32 func_8021C874(void **, u32);
s32 markVisibleChildNodes(void *, s32);
s32 prepareObjectForViewport(void *, s32, s32);
s32 prepareNodeChildObjects(void *, s32, s32, s32);
s32 matrixPop();
extern s32 gMenuResult;
extern f32 D_802883F0;
extern f32 D_80288420;
extern s32 D_802A8738;
extern s32 D_802B4378;
extern s32 sEffectTrackCell;
extern s32 D_802B5AB0;
extern s32 *D_802C4CD0;
extern void *gEffectRecords;
extern u32 sSlotCount;
extern void *gCurrentChild;

void func_8021E6CC(void *arg0, s32 arg2, s32 arg3) {
    s32 sp14;
    s32 sp1C;
    s32 sp24;
    s32 sp2C;
    s32 sp34;
    u32 sp3C;
    s32 sp44;
    s32 var_s3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s1_2;
    u32 var_s3_2;
    u32 var_s3_3;
    u32 var_s3_4;
    u32 var_s3_5;
    void **var_s5;
    void **var_s5_2;
    void **var_s5_3;
    void **var_s5_4;
    s32 *temp_a0;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 *temp_a0_7;
    s32 *temp_v1;
    s32 *temp_v1_2;
    s32 *temp_v0;
    s32 temp_v1_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a1;
    u32 temp_s6;
    u32 temp_s7;
    u32 temp_s7_2;
    u32 temp_s7_3;
    u32 temp_s7_4;
    u32 temp_t0;
    u32 var_s1_3;
    void *temp_a0_4;
    void *temp_s1;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_s2_3;
    void *temp_s4;
    void *temp_s4_2;
    void *temp_v1_3;
    f32 temp_fv0;
    f32 fz;
    u8 *var_a0;

    sp14 = arg2;
    sp1C = arg3;
    sp24 = 0;
    sp2C = 0;
    fz = 0.0f;
    if (arg0 != NULL) {
        if (sp1C >= 0) {
            temp_a0 = *(s32 **)((u8 *)&D_802C4CD0 + sp1C * 0x330);
            if ((temp_a0 != NULL) && (*temp_a0 |= 0x80000, temp_a0_2 = *(s32 **)((u8 *)&D_802C4CD0 + sp1C * 0x330), *temp_a0_2 &= 0xFFFBFFFD, (func_801E00FC() == 0))) {
                if ((isLocalVehicleActive() == 0) || (gMenuResult >= 3)) {
                    temp_a0_3 = *(s32 **)((u8 *)&D_802C4CD0 + sp1C * 0x330);
                    if (temp_a0_3 != NULL) {
                        *temp_a0_3 |= 0x40000;
                    }
                    goto block_8;
                }
            } else {
block_8:
                if (gMenuResult >= 3) {
                    var_s3 = 0;
                    if (gMenuResult > 0) {
                        var_a0 = (u8 *)&D_802C4CD0;
                        do {
                            temp_v1 = *(s32 **)var_a0;
                            if (temp_v1 == NULL) {
                                var_s3 += 1;
                            } else {
                                *temp_v1 &= 0xFFFBFFFD;
                                var_s3 += 1;
                                if (var_s3 == sp1C) {
                                    temp_v1_2 = *(s32 **)var_a0;
                                    *temp_v1_2 |= 0x40000;
                                }
                            }
                            var_a0 += 0x330;
                        } while (var_s3 < gMenuResult);
                    }
                }
            }
        }
        temp_s7 = *(u32 *)((u8 *)arg0 + 0x68);
        var_s5 = *(void ***)((u8 *)arg0 + 0x64);
        var_s3_2 = 0;
        if (temp_s7 != 0) {
            sp34 = sp14 != 0;
            temp_t0 = ~sp1C;
            sp3C = temp_t0;
            sp3C = temp_t0 >> 0x1F;
            sp44 = sp1C * 0x330;
            do {
                temp_s2 = *var_s5;
                var_s1 = 0;
                temp_s4 = *(void **)((u8 *)temp_s2 + 0x9C);
                var_s0 = *(s32 *)((u8 *)temp_s2 + 0x58);
                temp_s6 = *(u32 *)((u8 *)temp_s2 + 0x54);
                *(s32 *)((u8 *)temp_s2 + 0x40) &= ~2;
                if (temp_s6 != 0) {
                    do {
                        var_s1 += 1;
                        if (func_801EA5DC(D_802B4378, var_s0, 0xF, 1) == 0) {
                            *(s32 *)((u8 *)temp_s2 + 0x40) |= 2;
                        }
                        var_s0 += 0x20;
                    } while (var_s1 < temp_s6);
                }
                if (sp34 & sp3C) {
                    temp_v1_3 = *(void **)((u8 *)&gEffectRecords + sp44);
                    if (temp_v1_3 != NULL) {
                        *(s32 *)((u8 *)temp_v1_3 + 0x40) |= 2;
                    }
                }
                if (!(*(s32 *)((u8 *)temp_s2 + 0x40) & 2)) {
                    var_s3_2 += 1;
                } else if ((u32) sSlotCount >= 2U) {
                    var_s3_2 += 1;
                } else if (*(f32 *)((u8 *)temp_s2 + 0x4C) == fz) {
                    var_s3_2 += 1;
                } else {
                    if (*(f32 *)((u8 *)temp_s4 + 0x9C) == fz) {
                        func_801EA090(1, *(s32 *)((u8 *)temp_s4 + 0x94));
                    }
                    temp_fv0 = *(f32 *)((u8 *)(*(void **)((u8 *)temp_s2 + 0x9C)) + 0x94);
                    temp_fv0 = temp_fv0 + temp_fv0;
                    D_80288420 = temp_fv0;
                    D_802883F0 = temp_fv0;
                    var_s1_2 = 0;
                    matrixPushConcat((s32) (&D_802883F0 - 0x28));
                    var_s0_2 = *(s32 *)((u8 *)temp_s2 + 0x58);
                    if (temp_s6 != 0) {
                        do {
                            temp_a1 = var_s0_2;
                            var_s1_2 += 1;
                            var_s0_2 += 0x20;
                            emitPartEntryDl(D_802B4378, temp_a1, 0xF, 1);
                        } while (var_s1_2 < temp_s6);
                    }
                    var_s3_2 += 1;
                    matrixPop();
                    func_801EA090(0, 0);
                }
                var_s5 += 1;
            } while (var_s3_2 < temp_s7);
        }
        if (sEffectTrackCell == 0) {
            prepareNodeChildObjects(arg0, 1, 1, 0);
        } else {
            temp_s7_2 = *(u32 *)((u8 *)arg0 + 0x68);
            var_s5_2 = *(void ***)((u8 *)arg0 + 0x64);
            var_s3_3 = 0;
            if (temp_s7_2 != 0) {
                do {
                    temp_s2_2 = *var_s5_2;
                    gCurrentChild = temp_s2_2;
                    if (sEffectTrackCell != 0) {
                        temp_s1 = (u8 *)*(void **)((u8 *)temp_s2_2 + 0x9C) + 0xA0;
                        var_s0_3 = firstListNode(temp_s1);
                        if (var_s0_3 != 0) {
                            do {
                                temp_a0_4 = *(void **)(*(u8 **)((u8 *)var_s0_3 + 0xC) + 0x18);
                                temp_v0 = *(s32 **)((u8 *)temp_a0_4 + 0xC);
                                if (temp_v0 != NULL) {
                                    temp_v1_4 = *temp_v0;
                                    if (temp_v1_4 & 0x80) {
                                        sp24 = 1;
                                    } else if (temp_v1_4 & 0x8000) {
                                        sp2C = 1;
                                    } else {
                                        if (!(temp_v1_4 & 0x80000)) {
                                            goto block_53;
                                        }
                                        goto block_54;
                                    }
                                } else {
block_53:
                                    if (*(s32 *)((u8 *)temp_s2_2 + 0x40) & 2) {
block_54:
                                        prepareObjectForViewport(temp_a0_4, 1, 1);
                                    }
                                }
                                var_s0_3 = (s32) nextListNode(temp_s1, (void *) var_s0_3);
                            } while (var_s0_3 != 0);
                        }
                    }
                    var_s3_3 += 1;
                    var_s5_2 += 1;
                } while (var_s3_3 < temp_s7_2);
            }
            gCurrentChild = NULL;
        }
        temp_a0_5 = *(s32 *)((u8 *)arg0 + 0x6C);
        if (temp_a0_5 != 0) {
            func_80217320(temp_a0_5, *(s32 *)((u8 *)arg0 + 0x70), arg0);
        }
        if (sp24 != 0) {
            markVisibleChildNodes(arg0, 0x80);
        }
        temp_a0_6 = *(s32 *)((u8 *)arg0 + 0x6C);
        if (temp_a0_6 != 0) {
            drawNodeWithCombine(temp_a0_6, *(s32 *)((u8 *)arg0 + 0x70), arg0);
        }
        if (sp2C != 0) {
            markVisibleChildNodes(arg0, 0x8000);
        }
        temp_s7_3 = *(u32 *)((u8 *)arg0 + 0x68);
        var_s5_3 = *(void ***)((u8 *)arg0 + 0x64);
        var_s3_4 = 0;
        if (temp_s7_3 != 0) {
            do {
                temp_s2_3 = *var_s5_3;
                var_s3_4 += 1;
                var_s5_3 += 1;
                func_801F18DC(1, temp_s2_3);
                func_801F18DC(0, temp_s2_3);
            } while (var_s3_4 < temp_s7_3);
        }
        var_s3_5 = 0;
        func_801F15EC();
        temp_s7_4 = *(u32 *)((u8 *)arg0 + 0x68);
        var_s5_4 = *(void ***)((u8 *)arg0 + 0x64);
        if (temp_s7_4 != 0) {
            do {
                temp_s4_2 = *(void **)((u8 *)(*var_s5_4) + 0x9C);
                if (*(s32 *)((u8 *)temp_s4_2 + 0xE0) != 0) {
                    runTypedNodeCallbacks((u8 *)temp_s4_2 + 0xD4);
                }
                var_s3_5 += 1;
                var_s5_4 += 1;
            } while (var_s3_5 < temp_s7_4);
        }
        emitPartMatrixDl();
        func_8021C874(*(void ***)((u8 *)arg0 + 0x64), *(u32 *)((u8 *)arg0 + 0x68));
        if ((sp14 != 0) && (gEffectRecords != NULL)) {
            *(s32 *)((u8 *)gEffectRecords + 0x40) &= ~2;
        }
        if (sp1C >= 0) {
            temp_a0_7 = *(s32 **)((u8 *)&D_802C4CD0 + (sp1C * 0x330));
            *temp_a0_7 &= 0xFFF3FFFF;
        }
    } else {
        D_802B5AB0 = 0;
        D_802A8738 = 0;
    }
}
