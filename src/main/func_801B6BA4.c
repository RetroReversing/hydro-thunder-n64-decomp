#include "common_local_source_657129996523.h"

s32 func_801B24A0(s32, void *, s32);
s32 drawPartByIndex(s32, s32, s32);

void func_801B6BA4(void *arg0) {
    void *temp_a1;

    temp_a1 = *(void **)((s8 *)arg0 + 0x10);
    if (*(s8 *)((s8 *)temp_a1 + 1) != 0) {
        func_801B24A0(*(s32 *)((s8 *)temp_a1 + 0x1C), (s8 *)temp_a1 + 4, *(s32 *)((s8 *)temp_a1 + 0x14));
    } else {
        drawPartByIndex(*(s32 *)((s8 *)temp_a1 + 0x18), 0xF, 1);
    }
}
