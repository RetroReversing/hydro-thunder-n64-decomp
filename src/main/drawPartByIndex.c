#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 findLodByDistance(s32, s32);
s32 drawPartList(s32, s32, s32);

/* Resolves partIndex to its LOD entry (distance 0) and draws that entry with drawPartList. */
void drawPartByIndex(s32 partIndex, s32 drawArg1, s32 drawArg2) {
    drawPartList(findLodByDistance(partIndex, 0), drawArg1, drawArg2);
}
