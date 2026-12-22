#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 trySetVoiceVolume(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;

/* Returns 1 at once when the slot system is off or no slot update is pending; otherwise maps slotIndex 0-2 to a slot and applies it, returning 0 for an invalid index. */ s32 trySetSlot(s32 ctx, s32 slotIndex) {
    s32 slot;

    if ((slotSystemEnabled == 0) || ((slotUpdateFlagA == 0) && (slotUpdateFlagB == 0))) {
        return 1;
    }
    if (slotIndex == 0) {
        slot = 0;
    } else if (slotIndex == 1) {
        slot = 1;
    } else if (slotIndex == 2) {
        slot = 2;
    } else {
        return 0;
    }
    return trySetVoiceVolume(ctx, slot, 0, 0x7F, 0x7F);
}

