#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 updateTrackOrientation();
extern s32 initTrackViewAt(s32);
extern s32 updateEffectTrackHeight();
extern s32 clearLocalVehicle();
extern s32 setEffectActive(void *, s32);
extern s32 copyVec3(s32 *, s32);
s32 findCellAtPoint(s32, s32, s32);
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern u8 D_8027A0DB;
extern s32 sDefaultVec3;
extern s32 D_8027A1A0;
extern s32 D_8027A1A4;
extern s32 sEffectTrackCell;
extern u8 effectSlots[];
extern u8 D_802C4CD0[];

/* Stops any running effect track, then starts a new track in the given slot from a start position. */ void beginEffectTrack(s32 startPos, s32 slot, s32 trackParam) {
    s32 *trackPos;

    if ((effectTrackState == 1 || effectTrackState == 2) || (((s32) effectTrackState & 0xFFFF) == 3)) {
        clearLocalVehicle();
        setEffectActive((void *) ((effectTrackSlot * 0x330) + effectSlots), 0);
    }
    effectTrackState = 4;
    D_8027A0DB = slot;
    trackPos = &sDefaultVec3;
    copyVec3(trackPos, startPos);
    copyVec3(&D_8027A1A4, *(s32 *) (D_802C4CD0 + D_8027A0DB * 0x330) + 0x24);
    sEffectTrackCell = findCellAtPoint(0, *trackPos, D_8027A1A0);
    updateEffectTrackHeight();
    updateTrackOrientation();
    initTrackViewAt(trackParam);
}

