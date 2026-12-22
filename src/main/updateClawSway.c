#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
s32 setMatrixFromAngles(void *, s32, s32, s32);
s32 func_802217C0(void *, s32);
extern s32 gSineIndex;
extern f32 gSineTable[];

/* Sways a claw: stores a sine-driven pitch in its state, then rebuilds its transform from a sine-driven roll on top of the base yaw */ void updateClawSway(void *claw) {
    f32 *sineBase;
    void *clawState;
    f32 swayPitch;
    f32 swayRoll;
    s32 baseYaw;
    f64 pad;

    clawState = *(void **)((u8 *)claw + 0x10);
    sineBase = gSineTable;
    swayPitch = *((f32 *)((s8 *)((f32 (*)[])sineBase) + (((s32) ((gSineIndex + (*(s32 *)((u8 *)clawState + 4) * *(s32 *)((u8 *)clawState + 0x18))) << *(s32 *)((u8 *)clawState + 0x20)) >> 2) & 0x3FFC)));
    *(s32 *)((u8 *)clawState + 0x14) = (s32)(swayPitch * 3640.889f);
    baseYaw = *(s32 *)((u8 *)clawState + 0xC);
    swayRoll = *((f32 *)((s8 *)((f32 (*)[])sineBase) + (((s32) ((gSineIndex + (*(s32 *)((u8 *)clawState + 4) * *(s32 *)((u8 *)clawState + 0x18))) << *(s32 *)((u8 *)clawState + 0x1C)) >> 2) & 0x3FFC)));
    setMatrixFromAngles((u8 *)claw + 0x24, baseYaw + (s32)(swayRoll * 4000.0f), *(s32 *)((u8 *)clawState + 0x10), *(s32 *)((u8 *)clawState + 8));
    func_802217C0(claw, 0);
}

