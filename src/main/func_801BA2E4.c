#include "common.h"

void func_801B1B78(void *);
void drawPartByIndex(s32, s32, s32);

void func_801BA2E4(void *arg0) {
    void *temp_v1;

    temp_v1 = *(void **)((u8 *)arg0 + 0x10);
    if (*(s32 *)((u8 *)temp_v1 + 0x4C) != 0) {
        func_801B1B78(temp_v1);
    } else {
        drawPartByIndex(*(s32 *)((u8 *)arg0 + 0xC), 0xF, 1);
    }
}
