#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void computeBoundsExtents(s32 arg0, void *arg1, void *arg2);
void buildSplinePatch(s32 arg0, void *arg1, void *arg2, f32 arg3, f32 arg4);
/* Computes the min and max bounds of a point set, then builds the spline patch over those bounds with the given u and v scales. */ void buildBoundedSplinePatch(s32 patch, s32 sourcePoints, f32 uScale, f32 vScale) {
    u8 maxBounds[0x10];
    u8 minBounds[0x10];

    computeBoundsExtents(sourcePoints, minBounds, maxBounds);
    buildSplinePatch(patch, maxBounds, minBounds, uScale, vScale);
}
