#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 drawFrameParts(s32, void *, s32);
s32 drawPartByIndex(s32, s32, s32);

/* Draws an actor's model parts: uses the frame-part list when drawData's flag byte is set, otherwise draws a single part by index. */ void func_801B6BA4(void *actor) {
    void *drawData;

    drawData = *(void **)((s8 *)actor + 0x10);
    if (*(s8 *)((s8 *)drawData + 1) != 0) {
        drawFrameParts(*(s32 *)((s8 *)drawData + 0x1C), (s8 *)drawData + 4, *(s32 *)((s8 *)drawData + 0x14));
    } else {
        drawPartByIndex(*(s32 *)((s8 *)drawData + 0x18), 0xF, 1);
    }
}

