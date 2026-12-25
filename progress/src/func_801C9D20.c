void drawSpinningPartGroup();
void drawSpinningPartAlt(void *, void *);
typedef struct Lod Lod;
Lod *findLodByDistance(Lod *, s32 *);
void drawFlaggedPartList(s32 *, s32, s32, s32);
void drawPartByFlags(s32 *, s32, s32, s32);
void *initRotationTransform(void *, s32);
void matrixPushConcat(s32);
void matrixPop(void);
s32 applyNodeCombineOp(s32, void *, void *);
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

    temp_s3 = *(void **) ((u8 *) arg0 + 0x10);
    temp_s1 = *(void **) ((u8 *) temp_s3 + 0x5C);
    var_s4 = 0;
    if (*(u16 *) ((u8 *) temp_s3 + 0x5A) != 0) {
        if ((*(s32 *) ((u8 *) temp_s3 + 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        switch (*(s16 *) ((u8 *) temp_s3 + 0x58)) {
        case 0:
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
            drawFlaggedPartList((s32 *) arg0, var_a1, 0xF, 1);
            temp_a1 = *(s32 *) ((u8 *) temp_s1 + 0x8);
            if (temp_a1 != 0) {
                initRotationTransform(sp10, temp_a1);
                applyNodeCombineOp((s32) sp80, &D_80278178, sp10);
                applyNodeCombineOp((s32) sp10, sp80, &D_802781E8);
                matrixPushConcat((s32) sp10);
                drawFlaggedPartList((s32 *) arg0, D_80278150, 0xF, 1);
                matrixPop();
            } else {
                drawFlaggedPartList((s32 *) arg0, D_80278150, 0xF, 1);
            }
            temp_a1 = *(s32 *) ((u8 *) temp_s1 + 0xC);
            if (temp_a1 != 0) {
                initRotationTransform(sp10, temp_a1);
                applyNodeCombineOp((s32) sp80, &D_80278258, sp10);
                applyNodeCombineOp((s32) sp10, sp80, &D_802782C8);
                matrixPushConcat((s32) sp10);
                drawFlaggedPartList((s32 *) arg0, D_80278154, 0xF, 1);
                matrixPop();
            } else {
                drawFlaggedPartList((s32 *) arg0, D_80278154, 0xF, 1);
            }
            if (var_s4 != 0) {
                drawSpinningPartGroup(temp_s1, temp_s3);
            }
            drawSpinningPartAlt(temp_s1, temp_s3);
            break;
        case 1:
            drawFlaggedPartList((s32 *) arg0, (s32) findLodByDistance(*(Lod **) ((u8 *) temp_s1 + 0x3C), &spF0), 0xF, 1);
            if (spF0 == 0) {
                drawSpinningPartAlt(temp_s1, temp_s3);
            }
            break;
        case 2:
            drawPartByFlags((s32 *) arg0, *(s32 *) ((u8 *) temp_s1 + 0x3C), 0xF, 1);
            break;
        }
        if (*(s32 *) ((u8 *) temp_s3 + 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
