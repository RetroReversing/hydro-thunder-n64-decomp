#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern f32 safeSqrt(f32);
extern f32 D_80274F40;
extern f32 D_80274F44;
extern f32 D_80274F4C;
extern f32 D_80274F50;
extern f32 D_80274F70;
extern f32 D_80274F74;
extern f32 D_80274F7C;
extern f32 D_80274F80;
extern void *matrixStackTop;

/* Normalizes the 2D direction stored in the top matrix stack entry (fields at 0x58 and 0x5C) and caches it, and its negation, in the D_80274Fxx direction globals. */
void cacheMatrixDirection(void) {
    f32 dirX;
    f32 dirY;
    f32 invLen;
    f32 normX;
    f32 normY;

    dirX = *(f32 *)((s8 *)matrixStackTop + 0x58);
    dirY = *(f32 *)((s8 *)matrixStackTop + 0x5C);
    invLen = 1.0f / safeSqrt((dirX * dirX) + (dirY * dirY));
    normX = dirX * invLen;
    normY = dirY * invLen;
    D_80274F80 = normY;
    D_80274F70 = normY;
    D_80274F50 = normY;
    D_80274F40 = normY;
    D_80274F7C = normX;
    D_80274F44 = normX;
    D_80274F74 = -normX;
    D_80274F4C = -normX;
}
