typedef struct { s32 a, b, c; } EffectParams;
typedef struct { f32 pos[3]; EffectParams params; } TrackSlot;
typedef struct { u8 *model; u8 pad[0x32C]; } EffectSlot;

void updateTrackOrientation(void);
void initTrackViewAt(s32);
void updateEffectTrackHeight(void);
void clearLocalVehicle(void);
void setEffectActive(s32 *, s32);
void *copyVec3(f32 *, f32 *);
void *findCellAtPoint(s32, f32, f32);
extern TrackSlot gControllerSlotTable[];
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern u8 D_8027A0DB;
extern EffectSlot effectSlots[];
extern EffectSlot D_802C4CD0[];
extern f32 sDefaultVec3[];
extern f32 D_8027A1A0;
extern f32 D_8027A1A4[];
extern f32 D_8027A1A8;
extern f32 D_8027A1D4;
extern f32 D_8027A1D8;
extern s32 D_8027A1DC;
extern s32 D_8027A1E0;
extern void *sEffectTrackCell;

void func_801D9C58(u32 startIndex, u32 endIndex, u32 duration, s32 slot, s32 startParam) {
    if ((effectTrackState == 1 || effectTrackState == 2) || ((effectTrackState & 0xFFFF) == 3)) {
        clearLocalVehicle();
        setEffectActive((s32 *) &effectSlots[effectTrackSlot], 0);
    }
    if (startIndex >= 0x19) {
        startIndex = 0x18;
    }
    if (endIndex >= 0x19) {
        endIndex = 0x18;
    }
    effectTrackState = 0xE;
    D_8027A1D4 = 0.0f;
    D_8027A1D8 = 1.0f / duration;
    D_8027A1DC = startIndex;
    D_8027A1E0 = endIndex;
    copyVec3(sDefaultVec3, gControllerSlotTable[startIndex].pos);
    D_8027A0DB = slot;
    copyVec3(D_8027A1A4, (f32 *) (D_802C4CD0[D_8027A0DB].model + 0x24));
    D_8027A1A8 += 5.0f;
    sEffectTrackCell = findCellAtPoint(0, sDefaultVec3[0], D_8027A1A0);
    updateEffectTrackHeight();
    updateTrackOrientation();
    initTrackViewAt(startParam);
}
