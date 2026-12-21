#include "common_local_source_657129996568.h"

s32 drawPartList(s32, s32, s32);
s32 initFixedNode(void *, s32, s32, s32);
s32 matrixPushConcat(void *);
void matrixPop(void);

void func_801B95D4(void *arg0) {
    u8 sp10[0x70];
    s32 temp_a1;

    temp_a1 = *(s32 *)(*(s32 *)((s8 *)arg0 + 0x10) + 4);
    initFixedNode(sp10, temp_a1, 0, temp_a1);
    matrixPushConcat(sp10);
    drawPartList(*(s32 *)((s8 *)arg0 + 0xC), 0xF, 1);
    matrixPop();
}
