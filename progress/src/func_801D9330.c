extern void updateTrackOrientation(void);
extern void initTrackViewAt(s32);
extern void updateEffectTrackHeight(void);
extern void clearLocalVehicle(void);
extern void setEffectActive(void *, s32);
extern void copyVec3(void *, void *);
extern void addVec3f(void *, void *, s32);
extern s32 findCellAtPoint(s32, s32, s32);
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern u8 D_8027A0DB;
extern s32 sDefaultVec3[];
extern s32 D_8027A1A0;
extern s32 D_8027A1A4;
extern u8 effectTrackPos[];
extern s32 sEffectTrackCell;
typedef struct { u8 pad0[0x50]; u8 *model; u8 pad[0x2DC]; } EffectSlot;
extern EffectSlot effectSlots[];

void func_801D9330(s32 slot, s32 pos, s32 otherSlot, s32 trackParam) {
    if ((effectTrackState == 1 || effectTrackState == 2) || ((effectTrackState & 0xFFFF) == 3)) {
        clearLocalVehicle();
        setEffectActive(&effectSlots[effectTrackSlot], 0);
    }
    effectTrackState = 9;
    effectTrackSlot = slot;
    D_8027A0DB = otherSlot;
    copyVec3(effectTrackPos, pos);
    addVec3f(sDefaultVec3, effectTrackPos, (s32) effectSlots[effectTrackSlot].model + 0x24);
    sEffectTrackCell = findCellAtPoint(0, sDefaultVec3[0], D_8027A1A0);
    updateEffectTrackHeight();
    copyVec3(&D_8027A1A4, (s32) effectSlots[D_8027A0DB].model + 0x24);
    updateTrackOrientation();
    initTrackViewAt(trackParam);
}
