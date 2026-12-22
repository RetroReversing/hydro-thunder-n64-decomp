#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 setRotationFromSine(void *, s32);
extern f32 sampleSurfaceHeight(s32, f32, f32);
extern s32 func_802217C0(void *, s32);
extern s32 gSineIndex;
extern f32 gSineTable;

/* Moves a bobbing node unless flag bit 4 is set: offsets X and Z by the sine table value times its amplitude. Sets Y from the ground height when flag bit 2 is set. */ /* Moves a bobbing node: offsets its X and Z by the sine table value scaled by its amplitude, and sets its Y from the ground height when flag bit 2 is set. */ /* Moves a bobbing node: offsets its position by the sine table value scaled by its amplitude, and updates its angle when the node is not frozen. */ void updateBobbing(void *bobNode) {
    f32 sineValue;
    s32 moved;
    void *bobParams;

    bobParams = *(void **)((s8 *)bobNode + 0x10);
    moved = 0;
    if (!(*(u16 *)bobParams & 4)) {
        sineValue = *(f32 *)((s8 *)&gSineTable + ((gSineIndex << 7) & 0x3F80));
        *(f32 *)((s8 *)bobNode + 0x24) = *(f32 *)((s8 *)bobParams + 8) + sineValue * *(f32 *)((s8 *)bobParams + 0x14);
        moved = 1;
        *(f32 *)((s8 *)bobNode + 0x2C) = *(f32 *)((s8 *)bobParams + 0x10) + sineValue * *(f32 *)((s8 *)bobParams + 0x18);
    }
    if (*(u16 *)bobParams & 2) {
        *(f32 *)((s8 *)bobNode + 0x28) = sampleSurfaceHeight(*(s32 *)((s8 *)bobNode + 0x7C), *(f32 *)((s8 *)bobNode + 0x24), *(f32 *)((s8 *)bobNode + 0x2C)) + 17.0f;
    }
    setRotationFromSine((s8 *)bobNode + 0x24, gSineIndex << 10);
    if (moved != 0) {
        func_802217C0(bobNode, 0);
    }
}

