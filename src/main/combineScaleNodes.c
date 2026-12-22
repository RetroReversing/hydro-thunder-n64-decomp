#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 initIdentityTransform();

/* Resets outNode to identity, then writes the product of nodeA's and nodeB's scale and inverse-scale values into the diagonal of its two 3x4 matrices and sets its type flag to 3. */ void combineScaleNodes(f32 *outNode, void *nodeA, void *nodeB) {
    f32 invScaleProduct;
    f32 scaleProduct;
    s32 axis;
    char *dstPtr;
    char *stepPtr;
    char *invPtr;

    scaleProduct = *(f32 *)((char *)nodeA + 0x60) * *(f32 *)((char *)nodeB + 0x60);
    invScaleProduct = *(f32 *)((char *)nodeA + 0x64) * *(f32 *)((char *)nodeB + 0x64);
    initIdentityTransform();
    axis = 0;
    dstPtr = (char *)outNode;
    stepPtr = (char *)outNode;
    do {
        *(f32 *)dstPtr = scaleProduct;
        dstPtr += 0x10;
        invPtr = stepPtr + 0x30;
        stepPtr += 0xC;
        *(f32 *)(axis * 4 + invPtr) = invScaleProduct;
        axis += 1;
    } while (axis < 3);
    *(f32 *)((char *)outNode + 0x60) = scaleProduct;
    *(f32 *)((char *)outNode + 0x64) = invScaleProduct;
    *(s32 *)((char *)outNode + 0x68) = 3;
}
