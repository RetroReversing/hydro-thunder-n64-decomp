void *initFixedNode(void *, f32, f32, f32);
void matrixPushConcat(void *);
s32 drawPartList(void *, s32, s32);
void initRotatedNode(void *, s32, f32, f32, f32);
void *buildRotatedMatrix(void *, s32, s32, s32, f32, f32, f32);
void matrixPop(void);
s32 applyNodeCombineOp(void *, void *, void *);
extern void *D_80279130;
extern void *D_80279134;
extern void *D_80279138;
extern void *D_80279148;
extern void *D_8027914C;
extern void *D_80279150;
extern void *D_80279154;
extern s32 D_80279158;
extern s32 D_8027915C;
extern u8 D_80279180[];
extern u8 D_802791F0[];
extern u8 D_80279260[];

typedef struct { u8 m[0x70]; } Node;

typedef struct {
    s32 pad0;
    s32 spin;
    s32 pad8[4];
    s32 a18;
    s32 a1C;
    s32 a20;
    s32 pad24[6];
    f32 x3C;
    f32 x40;
    s32 yaw;
    f32 z48;
    f32 z4C;
    f32 z50;
} Rig;

/* Draws the spinning rig: three limbs (a18, a1C, a20) each with a main part and a swinging part, plus a hub part that spins with the rig. The hub spin speed depends on the obj's 0x134 flag. */
void drawSpinningRig(Rig *rig, u8 *obj) {
    Node localMtx;
    Node world;
    Node comb;

    if (*(s32 *)(obj + 0x134) != 0) {
        *(s32 *)(*(u8 **)((u8 *)D_80279154 + 0x10) + 8) = D_8027915C;
        rig->spin -= 0x6000;
    } else {
        *(s32 *)(*(u8 **)((u8 *)D_80279154 + 0x10) + 8) = D_80279158;
        rig->spin -= 0x18E3;
    }
    if (rig->a18 != 0) {
        buildRotatedMatrix(&localMtx, rig->yaw, rig->a18, 0, -2.676f, 0.15f, -9.194f);
        applyNodeCombineOp(&world, &localMtx, D_80279180);
        initFixedNode(&localMtx, rig->x3C, 0.0f, rig->z48);
        applyNodeCombineOp(&comb, &world, &localMtx);
        matrixPushConcat(&comb);
        drawPartList(D_80279130, 0xF, 1);
        if (rig->a18 < -0x5D21) {
            drawPartList(D_80279148, 0xF, 1);
        }
        matrixPop();
        buildRotatedMatrix(&localMtx, rig->yaw, rig->a18 - 0x4650, 0, -2.676f, 0.15f, -9.194f);
        initRotatedNode(&world, rig->spin, rig->x3C, -2.822f, -0.956f);
        applyNodeCombineOp(&comb, &localMtx, &world);
        matrixPushConcat(&comb);
        drawPartList(D_80279154, 0xF, 1);
        matrixPop();
    } else {
        drawPartList(D_80279130, 0xF, 1);
    }
    if (rig->a1C != 0) {
        buildRotatedMatrix(&localMtx, rig->yaw, rig->a1C, 0, 0.028f, 0.15f, -9.194f);
        applyNodeCombineOp(&world, &localMtx, D_802791F0);
        initFixedNode(&localMtx, 0.0f, 0.0f, rig->z4C);
        applyNodeCombineOp(&comb, &world, &localMtx);
        matrixPushConcat(&comb);
        drawPartList(D_80279134, 0xF, 1);
        if (rig->a1C < -0x5D21) {
            drawPartList(D_8027914C, 0xF, 1);
        }
        matrixPop();
        buildRotatedMatrix(&localMtx, rig->yaw, rig->a1C - 0x4650, 0, 0.028f, 0.15f, -9.194f);
        initRotatedNode(&world, -rig->spin, 0.0f, -2.822f, -0.956f);
        applyNodeCombineOp(&comb, &localMtx, &world);
        matrixPushConcat(&comb);
        drawPartList(D_80279154, 0xF, 1);
        matrixPop();
    } else {
        drawPartList(D_80279134, 0xF, 1);
    }
    if (rig->a20 != 0) {
        buildRotatedMatrix(&localMtx, rig->yaw, rig->a20, 0, 2.735f, 0.15f, -9.194f);
        applyNodeCombineOp(&world, &localMtx, D_80279260);
        initFixedNode(&localMtx, rig->x40, 0.0f, rig->z50);
        applyNodeCombineOp(&comb, &world, &localMtx);
        matrixPushConcat(&comb);
        drawPartList(D_80279138, 0xF, 1);
        if (rig->a20 < -0x5D21) {
            drawPartList(D_80279150, 0xF, 1);
        }
        matrixPop();
        buildRotatedMatrix(&localMtx, rig->yaw, rig->a20 - 0x4650, 0, 2.735f, 0.15f, -9.194f);
        initRotatedNode(&world, rig->spin, rig->x40, -2.822f, -0.956f);
        applyNodeCombineOp(&comb, &localMtx, &world);
        matrixPushConcat(&comb);
        drawPartList(D_80279154, 0xF, 1);
        matrixPop();
    } else {
        drawPartList(D_80279138, 0xF, 1);
    }
}
