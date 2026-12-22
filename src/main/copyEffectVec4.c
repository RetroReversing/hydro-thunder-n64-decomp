#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Copies a four-float vector from source+0x2C to effect+0x58. */
void copyEffectVec4(void *effect, void *source) {
    *(f32 *)((s8 *)effect + 0x58) = (f32) *(f32 *)((s8 *)source + 0x2C);
    *(f32 *)((s8 *)effect + 0x5C) = (f32) *(f32 *)((s8 *)source + 0x30);
    *(f32 *)((s8 *)effect + 0x60) = (f32) *(f32 *)((s8 *)source + 0x34);
    *(f32 *)((s8 *)effect + 0x64) = (f32) *(f32 *)((s8 *)source + 0x38);
}
