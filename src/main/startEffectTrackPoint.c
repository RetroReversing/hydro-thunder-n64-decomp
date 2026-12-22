#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern void initTrackViewAt(s32);
extern void updateEffectTrackHeight(void);
extern void clearLocalVehicle(void);
extern void setEffectActive(void *, s32);
extern void func_8020404C(s32, s32, s32);
extern void copyVec3(s32 *, void *);
extern s32 findCellAtPoint(s32, s32, s32);
extern u8 gControllerSlotTable;
extern u8 effectSlots;
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern s32 effectTrackParam0;
extern s32 effectTrackParam1;
extern s32 effectTrackParam2;
extern s32 sDefaultVec3;
extern s32 D_8027A1A0;
extern s32 sEffectTrackCell;

/* Starts the effect track at pointIndex (clamped to 24 points): stops any track already playing, copies the point's position and three parameters into the effect track state, then starts it. startParam is passed on to initTrackViewAt. */ void startEffectTrackPoint(u32 pointIndex, s32 startParam) {
    u16 prevState;
    u32 index;
    s32 param;
    s32 recOffset;
    s32 *pointPos;
    s32 paramA;
    s32 paramB;
    s32 paramC;

    index = pointIndex;
    param = startParam;
    prevState = effectTrackState;
    if ((prevState == 1 || prevState == 2) || ((prevState & 0xFFFF) == 3)) {
        clearLocalVehicle();
        setEffectActive((u8 *)&effectSlots + effectTrackSlot * 0x330, 0);
    }
    if (index >= 0x19) {
        index = 0x18;
    }
    recOffset = index * 0x18;
    effectTrackState = 5;
    pointPos = &sDefaultVec3;
    copyVec3(pointPos, (u8 *)&gControllerSlotTable + recOffset);
    paramB = *pointPos;
    paramC = D_8027A1A0;
    sEffectTrackCell = findCellAtPoint(0, paramB, paramC);
    updateEffectTrackHeight();
    paramA = *(s32 *)((u8 *)&gControllerSlotTable + recOffset + 0xC);
    paramB = *(s32 *)((u8 *)&gControllerSlotTable + recOffset + 0x10);
    paramC = *(s32 *)((u8 *)&gControllerSlotTable + recOffset + 0x14);
    effectTrackParam0 = paramA;
    effectTrackParam1 = paramB;
    effectTrackParam2 = paramC;
    func_8020404C(paramA, paramB, paramC);
    initTrackViewAt(param);
}

