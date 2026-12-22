#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern f32 gPointOverlayScale;
extern s32 gPointOverlayTexTable[];
void *buildViewMatrix(void *arg0, void *arg1);
void matrixPushConcat(void *arg0);
void *initPointNode(void *arg0, void *arg1);
void buildYawTransform(void *arg0);
void initScaleNode(void *arg0, f32 arg1);
s32 drawPartList(void *arg0, s32 arg1, s32 arg2);
void matrixPopN(s32 arg0);
void matrixPop(void);

/* Draws the point overlays of a draw context: builds the view matrix from its camera, then for each of the three points with a positive scale, places a point node, applies yaw and scale, selects the point's texture entry and draws the part list. */
void func_801D24E0(void *drawCtx)
{
    u8 yawNode[0x70];
    u8 baseNode[0x98];
    s32 var_s4;
    unsigned int idx;
    u8 *pointState;
    u8 *overlay;

    overlay = *((u8 **) (((u8 *) drawCtx) + 0x3C));
    pointState = *((u8 **) (overlay + 0x5C));
    buildViewMatrix(baseNode, (*((u8 **) (overlay + 0x50))) + 0x24);
    matrixPushConcat(baseNode);
    idx = 0;
    do
    {
        if ((*((f32 *) ((pointState + 0x5C) + (idx * 4)))) > 0.0f)
        {
            initPointNode(baseNode, pointState + (0x68 + (idx * 0xC)));
            matrixPushConcat(baseNode);
            buildYawTransform(yawNode);
            matrixPushConcat(yawNode);
            initScaleNode(baseNode, (*((f32 *) ((pointState + 0x5C) + (idx * 4)))) * gPointOverlayScale);
            matrixPushConcat(baseNode);
            *((s32 *) ((*((u8 **) ((*((u8 **) (pointState + 0x94))) + 0x10))) + 8)) = gPointOverlayTexTable[pointState[0x54 + ((unsigned long long) idx)]];
            drawPartList(*((void **) (pointState + 0x94)), 0xF, 1);
            matrixPopN(3);
        }
        idx++;
    }
    while (idx < 3);
    matrixPop();
}
