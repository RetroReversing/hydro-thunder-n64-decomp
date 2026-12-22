#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 gMenuResult;
extern s32 effectSlots;
s32 loadViewportSaveSlot(s32);

/* If the object's slot pointer (at +0x10) is live (bit 0 of its first word is set), converts it to an index into the effect slot table and releases that slot. */ void releaseObjectSlot(void *obj) {
    s32 slot;
    s32 slotIndex;

    slot = *(s32 *)((u8 *)obj + 0x10);
    if (slot != 0 && (*(s32 *)slot & 1)) {
        slotIndex = (-((slot - (s32)&effectSlots) * 0x05050505)) >> 4;
        if (slotIndex >= 0 && slotIndex < gMenuResult) {
            loadViewportSaveSlot(slotIndex);
        }
    }
}

