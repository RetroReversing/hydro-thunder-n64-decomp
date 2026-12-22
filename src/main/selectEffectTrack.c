#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void initTrackViewAt(s32);
void *func_801E00EC();
void setLocalVehicle(s32, void *);
void setEffectTrackMode(s32);
s32 isLocalVehicleActive();
void getLocalCameraParams(void *, void *, void *);
void func_801E0920();
void setEffectActive(void *, s32);
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern u8 D_8027A0DB;
extern char sDefaultVec3[];
extern char effectSlots[];
extern char gEffectRecords[];

/* Stops the active effect track, switches to the given slot (mode 0-2 sets the track state; anything else leaves it unchanged) and starts it. */ void selectEffectTrack(s32 slot, u32 mode) {
    if ((effectTrackState == 1 || effectTrackState == 2) || ((effectTrackState & 0xFFFF) == 3)) {
        setEffectActive((effectTrackSlot * 0x330) + effectSlots, 0);
    }
    if (mode >= 4) {
        mode = 2;
    }
    effectTrackSlot = D_8027A0DB = slot;
    if (func_801E00EC() != (void *)((slot * 0x330) + gEffectRecords)) {
        setLocalVehicle(slot, (void *)((slot * 0x330) + gEffectRecords));
    }
    switch (mode)
    {
    case 0:
      effectTrackState = 1;
      break;
    case 1:
      effectTrackState = 2;
      break;
    case 2:
      effectTrackState = 3;
      break;
    default:
      break;
    }
    setEffectTrackMode(mode);
    initTrackViewAt(0x4000);
    func_801E0920();
    setEffectActive((slot * 0x330) + effectSlots, isLocalVehicleActive() == 0);
    getLocalCameraParams(sDefaultVec3, sDefaultVec3 + 4, sDefaultVec3 + 8);
}
