#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 remapSlotFlagBits();
s32 func_801DCC68();
void func_801DCCE0();
s32 setStickInputs(void *, f32, f32, f32);
f32 func_801DCCE8();
s32 getSlotFlagBits();
extern char sSlotSnapshots[];
extern s32 D_8027A6F8[];
extern s32 sHookState;
extern s32 gCurrentSlot;

/* Refreshes the current slot's record: remaps three normalized inputs from 0..1 to -1..1 into its vector, then stores its flag-derived state. Purpose inferred from the body; not yet confirmed against callers. */ void updateCurrentSlotState(void) {
    s32 slotFlags;
    f32 zNorm;
    f32 yNorm;
    f32 xNorm;

    func_801DCCE0();
    xNorm = func_801DCCE8(0);
    yNorm = func_801DCCE8(1);
    zNorm = func_801DCCE8(2);
    slotFlags = getSlotFlagBits();
    setStickInputs((gCurrentSlot * 0x24) + sSlotSnapshots, (2.0f * xNorm) - 1.0f, (2.0f * yNorm) - 1.0f, (2.0f * zNorm) - 1.0f);
    *(s32 *)((s8 *)D_8027A6F8 + (gCurrentSlot * 0x24)) = remapSlotFlagBits(slotFlags, 1);
    sHookState = func_801DCC68();
}

