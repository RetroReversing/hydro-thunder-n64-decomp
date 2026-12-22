#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void drawPartByIndex(s32, s32, s32);
extern s32 activeMeterSlot;
extern s8 D_802C4DA0[];
extern s32 D_802C7F80;

/* Picks a stage from 0 to 3 by frames elapsed since the active meter slot's start, stores that stage's value into the node's first sub-node when set, then draws the part list. */ void drawStagedPart(void *node) {
    s32 stage;
    s32 stageValue;
    void **stages;

    stages = *(void ***)((u8 *)node + 0x10);
    stage = (D_802C7F80 - *(s32 *)(D_802C4DA0 + activeMeterSlot * 0x330)) - 1;
    if (stage < 0) {
        stage = 0;
    } else if (stage >= 4) {
        stage = 3;
    }
    stageValue = *(s32 *)((u8 *)stages + stage * 4 + 4);
    if (stageValue != 0) {
        *(s32 *)((u8 *)stages[0] + 8) = stageValue;
    }
    drawPartByIndex(*(s32 *)((u8 *)node + 0xC), 0xF, 1);
}

