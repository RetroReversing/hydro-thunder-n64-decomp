#include "common.h"

s32 findLodByDistance(s32, s32);
void drawAllPartEntries(s32);

void func_801EA48C(s32 arg0) {
    drawAllPartEntries(findLodByDistance(arg0, 0));
}
