#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern void initObjectList(void *, s32);
extern void zeroVec2(void *);

/* Shared setup for an effect emitter: stores kind at +0x10 and param at +0x18, inits its object list, clears the counters and the vec2 at +0x2C, and sets +0x34 to -1. */
void func_80208C38(void *emitter, s32 param, s32 kind) {
    *(s32 *)((u8 *)emitter + 0x10) = kind;
    initObjectList(emitter, 4);
    *(s32 *)((u8 *)emitter + 0x28) = 0;
    *(s32 *)((u8 *)emitter + 0x14) = 0;
    *(s32 *)((u8 *)emitter + 0x18) = param;
    zeroVec2((u8 *)emitter + 0x2C);
    *(f32 *)((u8 *)emitter + 0x34) = -1.0f;
}
