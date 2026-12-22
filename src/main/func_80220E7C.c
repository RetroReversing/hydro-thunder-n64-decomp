#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 hullOffsetCross();
s32 vec3Add();
s32 vec3ScaleInPlace();
extern void *gHullObj;
extern s32 gHullScale;

/* Writes the hull's local offset vector into outVec: a cross-product offset scaled by gHullScale, plus the hull's base vector at +0x1C. */ void func_80220E7C(s32 outVec, s32 t) {
    hullOffsetCross(outVec, *(s32 *)(*(s32 **)((s8 *)gHullObj + 8) + 5), t);
    vec3ScaleInPlace(outVec, gHullScale);
    vec3Add(outVec, (s32)((s8 *)gHullObj + 0x1C));
}

