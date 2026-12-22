#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 resetVec3ToDefault(void *);
s32 updateHeadingState();
s32 refreshSharedHeading();
s32 refreshSharedOrientation();
extern s32 gControllerSlotTable;
extern s32 D_80279E8C;
extern s32 D_80279E90;
extern s32 D_80279E94;

/* Clamps index to 0..4, resets its slot record in gControllerSlotTable, stores three controller reads in it, and returns the slot number (index + 20). */ s32 setupControllerSlot(u32 index) {
    s32 slotOffset;
    u32 slot;

    slot = index;
    if (slot >= 5U) {
        slot = 4;
    }
    slot += 0x14;
    slotOffset = slot * 0x18;
    resetVec3ToDefault(slotOffset + (u8 *)&gControllerSlotTable);
    *(s32 *)((u8 *)&D_80279E8C + slotOffset) = updateHeadingState();
    *(s32 *)((u8 *)&D_80279E90 + slotOffset) = refreshSharedHeading();
    *(s32 *)((u8 *)&D_80279E94 + slotOffset) = refreshSharedOrientation();
    return slot;
}

