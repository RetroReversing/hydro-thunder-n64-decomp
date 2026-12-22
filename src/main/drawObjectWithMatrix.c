#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
f32 safeSqrt(f32);
s32 drawPartByIndex(s32, s32, s32);
s32 buildViewMatrix(f32 *, void *);
s32 initScaleNode(f32 *, f32);
s32 matrixPushConcat(f32 *);
s32 matrixPopN(s32);
extern struct { u8 pad[0x4]; f32 value; } billboardMtxBuf;
extern f32 D_80288698;
extern f32 D_802886A8;
extern f32 D_802886B0;
extern f32 D_802886C0;
extern f32 D_802886C8;
extern f32 D_802886D8;
extern f32 D_802886E0;
extern void *matrixStackTop;

/* Draws one object: pushes its transform (plus a billboard rotation when flag 0x20 is set and a scale when it differs from 1), then runs its draw callback or display list, and pops the matrices again. */
void drawObjectWithMatrix(void *obj) {
    f32 objMtx[28];
    s32 (*drawCallback)(void *);
    f32 dirZ;
    f32 dirX;
    f32 scale;
    f32 length;
    f32 invLength;
    f32 nz;
    f32 nx;
    f32 negNx;
    s32 displayFlags;
    s32 dlPtr;
    s32 pushCount;

    displayFlags = *(s32 *)((u8 *)obj + 0);
    buildViewMatrix(objMtx, (u8 *)obj + 0x24);
    matrixPushConcat(objMtx);
    scale = *(f32 *)((u8 *)obj + 0x54);
    pushCount = 1;
    if (scale != 1.0f) {
        initScaleNode(objMtx, scale);
        pushCount = 2;
        matrixPushConcat(objMtx);
    }
    if (displayFlags & 0x20) {
        dirZ = *(f32 *)((u8 *)matrixStackTop + 0x5C);
        dirX = *(f32 *)((u8 *)matrixStackTop + 0x54);
        length = safeSqrt((dirX * dirX) + (dirZ * dirZ));
        if (length != 0.0f) {
            invLength = 1.0f / length;
            nz = invLength * dirZ;
            nx = invLength * dirX;
            D_802886B0 = nz;
            billboardMtxBuf.value = nz;
            D_802886E0 = nz;
            D_802886C0 = nz;
            negNx = -nx;
            D_802886C8 = nx;
            D_802886A8 = nx;
            D_802886D8 = negNx;
            D_80288698 = negNx;
            pushCount += 1;
            matrixPushConcat(&billboardMtxBuf.value);
        }
    }
    if ((displayFlags & 2) == 0) {
        drawCallback = *(s32 (**)(void *))((u8 *)obj + 0xAC);
        if (drawCallback != NULL) {
            drawCallback(obj);
        } else {
            dlPtr = *(s32 *)((u8 *)obj + 0xC);
            if (dlPtr != 0) {
                drawPartByIndex(dlPtr, 0xF, 1);
            }
        }
    }
    matrixPopN(pushCount);
}
