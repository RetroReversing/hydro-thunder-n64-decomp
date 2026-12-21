#include "common.h"

void func_8020AEB4(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    f32 zero = 0.0f;

    *(s32 *)((s8 *)arg0 + 0x30) = arg1;
    *(s32 *)((s8 *)arg0 + 0x34) = arg2;
    *(s32 *)((s8 *)arg0 + 0x38) = arg3;
    *(f32 *)((s8 *)arg0 + 0x2C) = zero;
    *(f32 *)((s8 *)arg0 + 0x1C) = zero;
    *(f32 *)((s8 *)arg0 + 0xC) = zero;
    *(f32 *)((s8 *)arg0 + 0x18) = zero;
    *(f32 *)((s8 *)arg0 + 0x8) = zero;
    *(f32 *)((s8 *)arg0 + 0x24) = zero;
    *(f32 *)((s8 *)arg0 + 0x4) = zero;
    *(f32 *)((s8 *)arg0 + 0x20) = zero;
    *(f32 *)((s8 *)arg0 + 0x10) = zero;
    *(f32 *)((s8 *)arg0 + 0x28) = arg4;
    *(f32 *)((s8 *)arg0 + 0x14) = arg4;
    *(f32 *)((s8 *)arg0 + 0x0) = arg4;
    *(f32 *)((s8 *)arg0 + 0x3C) = 1.0f;
}
