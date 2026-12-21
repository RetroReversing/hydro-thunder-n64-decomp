#include "common_local_source_657129997221.h"

s32 findLodByDistance(s32, s32);
s32 drawPartList(s32, s32, s32);

void drawPartByIndex(s32 arg0, s32 arg1, s32 arg2) {
    drawPartList(findLodByDistance(arg0, 0), arg1, arg2);
}
