#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern void initTrackViewAt(s32);
extern void updateEffectTrackHeight(void);
extern void clearLocalVehicle(void);
extern void setEffectActive(void *, s32);
extern void func_8020404C(s32, s32, s32);
extern void copyVec3(void *, void *);
extern void addVec3f(void *, void *, s32);
extern s32 findCellAtPoint(s32, s32, s32);
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern s32 effectTrackParam0;
extern s32 effectTrackParam1;
extern s32 effectTrackParam2;
extern struct { u8 pad[0x4]; s32 value; } D_8027A194;
extern s32 D_8027A1A0;
extern u8 effectTrackPos[];
extern s32 sEffectTrackCell;
extern u8 effectSlots[];
extern u8 D_802C4CD0[];

/* Stops any running effect track, then starts a new track in the given slot at pos with three parameters. */ void startEffectTrack(s32 slot, s32 pos, s32 param0, s32 param1, s32 param2, s32 flags) {
    if ((effectTrackState == 1 || effectTrackState == 2) || ((effectTrackState & 0xFFFF) == 3)) {
        clearLocalVehicle();
        setEffectActive((effectTrackSlot * 0x330) + effectSlots, 0);
    }
    effectTrackState = 7;
    effectTrackSlot = slot;
    effectTrackParam0 = param0;
    effectTrackParam1 = param1;
    effectTrackParam2 = param2;
    copyVec3(effectTrackPos, pos);
    addVec3f(&D_8027A194.value, effectTrackPos, *(s32 *)(D_802C4CD0 + effectTrackSlot * 0x330) + 0x24);
    sEffectTrackCell = findCellAtPoint(0, D_8027A194.value, D_8027A1A0);
    updateEffectTrackHeight();
    func_8020404C(effectTrackParam0, effectTrackParam1, effectTrackParam2);
    initTrackViewAt(flags);
}

