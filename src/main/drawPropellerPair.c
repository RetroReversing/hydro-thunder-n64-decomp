#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 spinStepFromSpeed(f32);
s32 drawPartList(void *, s32, s32);
s32 initRotatedNode(s32 *, s32, f32, f32, f32);
s32 matrixPushConcat(s32 *);
s32 matrixPop(void);
extern void *D_80278970;
extern s32 D_802789AC;
extern s32 D_802789B0;

typedef struct {
    char pad0[0x10];
    f32 speed;
    char pad14[0x46];
    u16 state;
} PropellerDriver;
typedef struct {
    char pad0[0x4];
    s32 angle;
} PropellerRig;
typedef struct {
    char pad0[0x10];
    void *node;
} PropellerDrawHead;
typedef struct {
    char pad0[0x8];
    s32 flags;
} PropellerDrawNode;

/* Draws the two rear propellers: each spins by the driver's speed-derived step, and the draw node's flag word is set from the step's sign. */
/* Draws the two rear propellers, mirrored left and right: spins them by the driver's speed-derived step and sets the draw node's flag word, chosen by whether the step is the -0x8000 sentinel. */ void drawPropellerPair(void *rig, void *driver) {
    s32 mtx[27];
    s32 step;
    void *drawNode;
    f32 rearZ;

    if ((((PropellerDriver *) driver)->state) == 3) {
        step = spinStepFromSpeed((((PropellerDriver *) driver)->speed));
        (((PropellerRig *) rig)->angle) = (s32) ((((PropellerRig *) rig)->angle) + step);
        drawNode = (((PropellerDrawHead *) D_80278970)->node);
        if (step == -0x8000) {
            (((PropellerDrawNode *) drawNode)->flags) = (s32) D_802789B0;
        } else {
            (((PropellerDrawNode *) drawNode)->flags) = (s32) D_802789AC;
        }
        rearZ = -16.4f;
        initRotatedNode(mtx, (((PropellerRig *) rig)->angle), -3.74699996f, -1.24f, rearZ);
        matrixPushConcat(mtx);
        drawPartList(D_80278970, 0xF, 1);
        matrixPop();
        initRotatedNode(mtx, -(((PropellerRig *) rig)->angle), 3.74699996f, -1.24f, rearZ);
        matrixPushConcat(mtx);
        drawPartList(D_80278970, 0xF, 1);
        matrixPop();
    }
}

