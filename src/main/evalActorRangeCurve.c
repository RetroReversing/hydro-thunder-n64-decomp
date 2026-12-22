#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 blendEdgeNormal(s32 *, s32, s32, s32, f32, f32);
f32 evalRangeCurve(f32 *, float);
extern u32 hudState;

/* Returns the range-curve value for the actor's value at +0xEC (0 if unset); logs the inputs when the debug level is 3 or higher. */ f32 evalActorRangeCurve(void *actor) {
    s32 sp1C;
    char debugBuf[0x8];
    struct {
        f32 f0;
        f32 f1;
        f32 f2;
        s32 i3;
        s32 i4;
    } sp20;

    if ((*(s32 *)((s8 *)actor + 0xEC)) == 0) {
        return 0.0f;
    }
    if (hudState >= 3U) {
        blendEdgeNormal(debugBuf, (*(s32 *)((s8 *)actor + 0xEC)), (*(s32 *)((s8 *)actor + 0xF0)), sp1C, (*(f32 *)((s8 *)(*(s32 **)((s8 *)actor + 0x180)) + 0x88)), (*(f32 *)((s8 *)(*(s32 **)((s8 *)actor + 0x180)) + 0x90)));
    }
    sp20.i3 = 0;
    sp20.i4 = 1;
    sp20.f0 = 330.0f;
    sp20.f1 = 200.0f;
    sp20.f2 = 1.0f;
    return evalRangeCurve((f32 *)&sp20, 350.0f);
}

