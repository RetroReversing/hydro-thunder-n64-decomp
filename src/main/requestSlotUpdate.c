#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 trySetVoiceVolume(s32, s32, s32, s32, s32);
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;

/* Forwards a slot update request when the slot system is enabled and at least one update flag is set. Modes 0-2 map to slot kinds 0-2; any other mode is rejected. */ s32 requestSlotUpdate(s32 slotId, s32 mode, s32 param2, s32 param3, s32 param4) {
    s32 slotKind;

    if ((slotSystemEnabled == 0) || ((slotUpdateFlagA == 0) && (slotUpdateFlagB == 0))) {
        return 1;
    }
    if (mode == 0) {
        slotKind = 0;
    } else if (mode == 1) {
        slotKind = 1;
    } else if (mode == 2) {
        slotKind = 2;
    } else {
        return 0;
    }
    return trySetVoiceVolume(slotId, slotKind, param2, param3, param4);
}

