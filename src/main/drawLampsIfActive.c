#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 drawDepthSortedLamps(void *, s32);
s32 drawBlinkingLamp(void *, s32);

/* Draws the object's lamp group when its state is 1: the depth-sorted lamps, plus the blinking lamp if its flag is set. */ void drawLampsIfActive(s8 *obj) {
    s8 *lamps;

    if (*(s32 *)(obj + 0xC) == 1) {
        lamps = *(s8 **)(obj + 0x43C);
        drawDepthSortedLamps(lamps + 0x10, *(s32 *)(obj + 0));
        if (*(s32 *)(lamps + 0x30) != 0) {
            drawBlinkingLamp(lamps + 0x1C, *(s32 *)(obj + 0));
        }
    }
}

