#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Resets a transform block: sets the diagonal entries to scale and the other entries to zero, stores the three ints at 0x30-0x38, and sets the scalar at 0x3C to 1.0. */ void func_8020AEB4(void *xform, s32 arg1, s32 arg2, s32 arg3, f32 scale) {
    f32 zero = 0.0f;

    *(s32 *)((s8 *)xform + 0x30) = arg1;
    *(s32 *)((s8 *)xform + 0x34) = arg2;
    *(s32 *)((s8 *)xform + 0x38) = arg3;
    *(f32 *)((s8 *)xform + 0x2C) = zero;
    *(f32 *)((s8 *)xform + 0x1C) = zero;
    *(f32 *)((s8 *)xform + 0xC) = zero;
    *(f32 *)((s8 *)xform + 0x18) = zero;
    *(f32 *)((s8 *)xform + 0x8) = zero;
    *(f32 *)((s8 *)xform + 0x24) = zero;
    *(f32 *)((s8 *)xform + 0x4) = zero;
    *(f32 *)((s8 *)xform + 0x20) = zero;
    *(f32 *)((s8 *)xform + 0x10) = zero;
    *(f32 *)((s8 *)xform + 0x28) = scale;
    *(f32 *)((s8 *)xform + 0x14) = scale;
    *(f32 *)((s8 *)xform + 0x0) = scale;
    *(f32 *)((s8 *)xform + 0x3C) = 1.0f;
}

