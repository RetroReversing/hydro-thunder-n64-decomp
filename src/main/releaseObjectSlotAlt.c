#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to releaseObjectSlot (matched), with its names changed by decompdecomp */
extern s32 gMenuResult;
extern s32 effectSlots;
s32 saveViewportSlot(s32);

/* Same as releaseObjectSlot, but releases through the second slot routine (saveViewportSlot). */ void releaseObjectSlotAlt(void *obj) {
    s32 slot;
    s32 slotIndex;

    slot = *(s32 *)((u8 *)obj + 0x10);
    if (slot != 0 && (*(s32 *)slot & 1)) {
        slotIndex = (-((slot - (s32)&effectSlots) * 0x05050505)) >> 4;
        if (slotIndex >= 0 && slotIndex < gMenuResult) {
            saveViewportSlot(slotIndex);
        }
    }
}

