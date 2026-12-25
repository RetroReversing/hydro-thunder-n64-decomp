extern void initTrackViewAt(s32);
extern void updateEffectTrackHeight(void);
extern void updateTrackOrientation(void);
extern void clearLocalVehicle(void);
extern void setEffectActive(void *, s32);
extern void copyVec3(s32 *, void *);
extern s32 findCellAtPoint(s32, s32, s32);
extern u8 gControllerSlotTable;
extern u8 effectSlots;
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern u8 D_8027A0DB;
extern s32 sDefaultVec3;
extern s32 D_8027A1A0;
extern s32 D_8027A1A4;
extern s32 sEffectTrackCell;
extern u8 D_802C4CD0[];

void func_801D897C(u32 pointIndex, s32 slot, s32 startParam) {
    u16 prevState;
    s32 *pointPos;

    prevState = effectTrackState;
    if ((prevState == 1 || prevState == 2) || ((prevState & 0xFFFF) == 3)) {
        clearLocalVehicle();
        setEffectActive((u8 *)&effectSlots + effectTrackSlot * 0x330, 0);
    }
    if (pointIndex >= 0x19) {
        pointIndex = 0x18;
    }
    pointPos = &sDefaultVec3;
    effectTrackState = 4;
    D_8027A0DB = slot;
    copyVec3(pointPos, (u8 *)&gControllerSlotTable + pointIndex * 0x18);
    copyVec3(&D_8027A1A4, *(u8 **)(D_802C4CD0 + D_8027A0DB * 0x330) + 0x24);
    sEffectTrackCell = findCellAtPoint(0, pointPos[0], D_8027A1A0);
    updateEffectTrackHeight();
    updateTrackOrientation();
    initTrackViewAt(startParam);
}
