#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 spinStepFromSpeed(f32);
s32 drawPartList(void *, s32, s32);
void initRotatedNode(void *, s32, f32, f32, f32);
void matrixPushConcat(void *);
void matrixPop(void);
extern void *D_80279B54;
extern s32 D_80279B90;
extern s32 D_80279B94;

/* Spins the engine's propeller angle from vehicle speed and draws the left and right propellers when the vehicle is in state 3. */ void drawTwinPropellers(void *engine, void *vehicle) {
    u8 propMatrix[0x70];
    s32 spinDelta;
    void *modelNode;

    if (*(u16 *) ((u8 *) vehicle + 0x5A) == 3) {
        spinDelta = spinStepFromSpeed(*(f32 *) ((u8 *) vehicle + 0x10));
        modelNode = D_80279B54;
        *(s32 *) ((u8 *) engine + 4) += spinDelta;
        modelNode = *(void **) ((u8 *) modelNode + 0x10);
        if (spinDelta == -0x8000) {
            *(s32 *) ((u8 *) modelNode + 8) = D_80279B94;
        } else {
            *(s32 *) ((u8 *) modelNode + 8) = D_80279B90;
        }
        initRotatedNode(propMatrix, *(s32 *) ((u8 *) engine + 4), -3.8f, -2.55f, -15.4f);
        matrixPushConcat(propMatrix);
        drawPartList(D_80279B54, 0xF, 1);
        matrixPop();
        initRotatedNode(propMatrix, -*(s32 *) ((u8 *) engine + 4), 3.8f, -2.55f, -15.4f);
        matrixPushConcat(propMatrix);
        drawPartList(D_80279B54, 0xF, 1);
        matrixPop();
    }
}

