#include "common.h"

extern u32 gSineIndex;

void func_801FDAE8(void *arg0) {
    if (gSineIndex <= *(u32 *)((s8 *)arg0 + 0x1C)) {
        *(s32 *)((s8 *)arg0 + 0x14) = *(s32 *)((s8 *)arg0 + 0x14) + 0x3E8;
        *(f32 *)((s8 *)arg0 + 0x18) = *(f32 *)((s8 *)arg0 + 0x18) + 5.0f;
    } else {
        *(s32 *)((s8 *)arg0 + 0) = 0;
    }
}
