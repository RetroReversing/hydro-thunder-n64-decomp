#include "common_local_source_657129996448.h"

extern void drawPartByIndex(s32, s32, s32);

void func_801B21B8(void *arg0) {
    u16 *temp_s0;

    temp_s0 = *(u16 **)((char *)arg0 + 0x10);
    drawPartByIndex(*(s32 *)((char *)temp_s0 + temp_s0[0] * 4 + 4), 0xF, 1);
    temp_s0[0] = temp_s0[0] + 1;
    if (temp_s0[0] >= temp_s0[1]) {
        temp_s0[0] = 0;
    }
}
