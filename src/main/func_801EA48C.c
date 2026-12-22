#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 findLodByDistance(s32, s32);
void drawAllPartEntries(s32);

/* Finds the LOD level for a distance and draws every part entry at that level. */ void func_801EA48C(s32 distance) {
    drawAllPartEntries(findLodByDistance(distance, 0));
}
