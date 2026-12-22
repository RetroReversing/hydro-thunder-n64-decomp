#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Tests a circle (posX, posZ, radius) against the bounding planes stored at obj+0x9C. Returns 0 if the circle is outside, 1 if it touches an inner edge, 2 if it is clear of all edges. */
s32 testCircleBoundsCollision(void *obj, f32 posX, f32 posZ, f32 radius) {
    f32 edgeDist[2];
    f32 edgeDistZ;
    f32 dxEdge;
    f32 dzEdge;
    f32 dxEdgeSecond;
    f32 dzEdgeSecond;
    f32 negRadius;
    f32 dzEdgeLast;
    f32 dxBounds;
    f32 dzBounds;
    f32 radiusOuter;
    s32 result;
    char *bounds;

    bounds = *(char **)((char *)obj + 0x9C);
    dxBounds = *(f32 *)(bounds + 0x80) - posX;
    dzBounds = *(f32 *)(bounds + 0x84) - posZ;
    radiusOuter = *(f32 *)(bounds + 0x88) + radius;
    result = 2;
    if ((radiusOuter * radiusOuter) < ((dxBounds * dxBounds) + (dzBounds * dzBounds))) {
        return 0;
    }
    dxEdge = posX - *(f32 *)(bounds + 8);
    edgeDist[0] = dxEdge;
    dzEdge = posZ - *(f32 *)(bounds + 0xC);
    edgeDist[1] = dzEdge;
    negRadius = -radius;
    if ((dxEdge * *(f32 *)(bounds + 0x40)) + (dzEdge * *(f32 *)(bounds + 0x44)) < negRadius) {
        return 0;
    }
    if ((dxEdge * *(f32 *)(bounds + 0x40)) + (dzEdge * *(f32 *)(bounds + 0x44)) < 0.0f) {
        result = 1;
    }
    if ((dxEdge * *(f32 *)(bounds + 0x48)) + (dzEdge * *(f32 *)(bounds + 0x4C)) < negRadius) {
        return 0;
    }
    if ((dxEdge * *(f32 *)(bounds + 0x48)) + (dzEdge * *(f32 *)(bounds + 0x4C)) < 0.0f) {
        result = 1;
    }
    dxEdgeSecond = posX - *(f32 *)(bounds + 0x18);
    edgeDist[0] = dxEdgeSecond;
    dzEdgeLast = posZ - *(f32 *)(bounds + 0x1C);
    edgeDist[1] = dzEdgeLast;
    if ((dxEdgeSecond * *(f32 *)(bounds + 0x50)) + (dzEdgeLast * *(f32 *)(bounds + 0x54)) < negRadius) {
        return 0;
    }
    if ((dxEdgeSecond * *(f32 *)(bounds + 0x50)) + (dzEdgeLast * *(f32 *)(bounds + 0x54)) < 0.0f) {
        result = 1;
    }
    if ((dxEdgeSecond * *(f32 *)(bounds + 0x58)) + (dzEdgeLast * *(f32 *)(bounds + 0x5C)) < negRadius) {
        return 0;
    }
    if ((dxEdgeSecond * *(f32 *)(bounds + 0x58)) + (dzEdgeLast * *(f32 *)(bounds + 0x5C)) < 0.0f) {
        result = 1;
    }
    return result;
}
