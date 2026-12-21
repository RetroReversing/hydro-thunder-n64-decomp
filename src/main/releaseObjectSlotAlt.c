#include "common.h"

/* identical to releaseObjectSlot (matched), with its names changed by decompdecomp */
extern s32 gMenuResult;
extern s32 effectSlots;
s32 func_801DFEC0(s32);

/* Same as releaseObjectSlot, but releases through the second slot routine (func_801DFEC0). */ void releaseObjectSlotAlt(void *obj) {
    s32 slot;
    s32 slotIndex;

    slot = *(s32 *)((u8 *)obj + 0x10);
    if (slot != 0 && (*(s32 *)slot & 1)) {
        slotIndex = (-((slot - (s32)&effectSlots) * 0x05050505)) >> 4;
        if (slotIndex >= 0 && slotIndex < gMenuResult) {
            func_801DFEC0(slotIndex);
        }
    }
}
