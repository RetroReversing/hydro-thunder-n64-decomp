#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 spinStepFromSpeed(f32);
void drawPartList(void *, s32, s32);
void initRotatedNode(void *, s32, float, f32, f32);
void matrixPushConcat(void *);
void matrixPop(void);
extern void *D_80279D30;
extern s32 D_80279D34;
extern s32 D_80279D38;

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

/* Draws the second propeller pair, mirrored left and right and set further aft than the first: spins them by the driver's speed-derived step and sets the draw node's flag word, chosen by whether the step is the -0x8000 sentinel. */
void drawPropellerPairAlt(void *rig, void *driver) {
    s32 mtx[28];
    s32 step;
    void *drawNode;

    if (((PropellerDriver *) driver)->state == 3) {
        step = spinStepFromSpeed(((PropellerDriver *) driver)->speed);
        ((PropellerRig *) rig)->angle += step;
        drawNode = ((PropellerDrawHead *) D_80279D30)->node;
        if (step == -0x8000) {
            ((PropellerDrawNode *) drawNode)->flags = D_80279D38;
        } else {
            ((PropellerDrawNode *) drawNode)->flags = D_80279D34;
        }
        initRotatedNode(mtx, ((PropellerRig *) rig)->angle, -2.327f, -0.7340000298f, -38.247f);
        matrixPushConcat(mtx);
        drawPartList(D_80279D30, 0xF, 1);
        matrixPop();
        initRotatedNode(mtx, -((PropellerRig *) rig)->angle, 2.327f, -0.7340000298f, -38.247f);
        matrixPushConcat(mtx);
        drawPartList(D_80279D30, 0xF, 1);
        matrixPop();
    }
}

