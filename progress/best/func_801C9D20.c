void func_801CA494(void *, void *);
void drawSpinningPartAlt(void *, void *);
s32 findLodByDistance(s32, s32 *);
void func_801EA3B0(void *, s32, s32, s32);
void func_801EA3F8(void *, s32, s32, s32);
void initRotationTransform(void *, s32);
void matrixPushConcat(void *);
void matrixPop(void);
void applyNodeCombineOp(void *, void *, void *);
extern s32 D_80259CF0;
extern s32 D_80278150;
extern s32 D_80278154;
extern s32 D_80278178;
extern s32 D_802781E8;
extern s32 D_80278258;
extern s32 D_802782C8;
extern s32 gSineIndex;

void func_801C9D20(void *arg0) {
    u8 sp10[0x70];
    u8 sp80[0x70];
    s32 spF0;
    void *temp_s1;
    void *temp_s3;
    s32 var_a1;
    s32 var_s4;
    s32 temp_a1;
    s32 temp_v1;

    temp_s3 = *(void **) ((u8 *) arg0 + 0x10);
    temp_s1 = *(void **) ((u8 *) temp_s3 + 0x5C);
    var_s4 = 0;
    if (*(u16 *) ((u8 *) temp_s3 + 0x5A) != 0) {
        if ((*(s32 *) ((u8 *) temp_s3 + 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        temp_v1 = *(s16 *) ((u8 *) temp_s3 + 0x58);
        if (temp_v1 != 1) {
            if (temp_v1 < 2) {
                if (temp_v1 == 0) {
                    if (*(u16 *) ((u8 *) temp_s1 + 0x10) == 3) {
                        var_a1 = *(s32 *) ((u8 *) temp_s1 + 0x40);
                    } else if (*(u16 *) ((u8 *) temp_s1 + 0x10) == 0) {
                        var_a1 = *(s32 *) ((u8 *) temp_s1 + 0x3C);
                    } else {
                        var_a1 = *(s32 *) ((u8 *) temp_s1 + 0x44);
                        if (*(u16 *) ((u8 *) temp_s3 + 0x5A) >= 2) {
                            var_s4 = 1;
                        }
                    }
                    func_801EA3B0(arg0, var_a1, 0xF, 1);
                    temp_a1 = *(s32 *) ((u8 *) temp_s1 + 0x8);
                    if (temp_a1 != 0) {
                        initRotationTransform(sp10, temp_a1);
                        applyNodeCombineOp(sp80, &D_80278178, sp10);
                        applyNodeCombineOp(sp10, sp80, &D_802781E8);
                        matrixPushConcat(sp10);
                        func_801EA3B0(arg0, D_80278150, 0xF, 1);
                        matrixPop();
                    } else {
                        func_801EA3B0(arg0, D_80278150, 0xF, 1);
                    }
                    temp_a1 = *(s32 *) ((u8 *) temp_s1 + 0xC);
                    if (temp_a1 != 0) {
                        initRotationTransform(sp10, temp_a1);
                        applyNodeCombineOp(sp80, &D_80278258, sp10);
                        applyNodeCombineOp(sp10, sp80, &D_802782C8);
                        matrixPushConcat(sp10);
                        func_801EA3B0(arg0, D_80278154, 0xF, 1);
                        matrixPop();
                    } else {
                        func_801EA3B0(arg0, D_80278154, 0xF, 1);
                    }
                    if (var_s4 != 0) {
                        func_801CA494(temp_s1, temp_s3);
                    }
                    drawSpinningPartAlt(temp_s1, temp_s3);
                }
            } else if (temp_v1 == 2) {
                func_801EA3F8(arg0, *(s32 *) ((u8 *) temp_s1 + 0x3C), 0xF, 1);
            }
        } else {
            func_801EA3B0(arg0, findLodByDistance(*(s32 *) ((u8 *) temp_s1 + 0x3C), &spF0), 0xF, 1);
            if (spF0 == 0) {
                drawSpinningPartAlt(temp_s1, temp_s3);
            }
        }
        if (*(s32 *) ((u8 *) temp_s3 + 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
