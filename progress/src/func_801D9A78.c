typedef struct { s32 a, b, c; } EffectParams;
typedef struct { f32 pos[3]; EffectParams params; } TrackSlot;

void initTrackViewAt(s32);
void updateEffectTrackHeight(void);
void clearLocalVehicle(void);
void *copyVec3(f32 *, f32 *);
void *findCellAtPoint(s32, f32, f32);
void setEffectActive(s32 *, s32);
void func_8020404C(s32, s32, s32);
extern TrackSlot gControllerSlotTable[];
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern u8 effectSlots[];
extern s32 effectTrackParam0;
extern s32 effectTrackParam1;
extern s32 effectTrackParam2;
extern s32 D_80279E8C[];
extern s32 D_80279E90[];
extern s32 D_80279E94[];
extern f32 sDefaultVec3[];
extern f32 D_8027A1A0;
extern f32 D_8027A1D4;
extern f32 D_8027A1D8;
extern s32 D_8027A1DC;
extern s32 D_8027A1E0;
extern void *sEffectTrackCell;

void func_801D9A78(u32 startIndex, u32 endIndex, u32 duration, s32 startParam) {
    s32 paramA;
    s32 paramB;
    s32 paramC;

    if ((effectTrackState == 1 || effectTrackState == 2) || ((effectTrackState & 0xFFFF) == 3)) {
        clearLocalVehicle();
        setEffectActive((s32 *) (effectSlots + effectTrackSlot * 0x330), 0);
    }
    if (startIndex >= 0x19) {
        startIndex = 0x18;
    }
    if (endIndex >= 0x19) {
        endIndex = 0x18;
    }
    effectTrackState = 0xD;
    D_8027A1D4 = 0.0f;
    D_8027A1D8 = 1.0f / duration;
    D_8027A1DC = startIndex;
    D_8027A1E0 = endIndex;
    copyVec3(sDefaultVec3, gControllerSlotTable[startIndex].pos);
    paramA = D_80279E8C[D_8027A1DC * 6];
    paramB = D_80279E90[D_8027A1DC * 6];
    paramC = D_80279E94[D_8027A1DC * 6];
    effectTrackParam0 = paramA;
    effectTrackParam1 = paramB;
    effectTrackParam2 = paramC;
    sEffectTrackCell = findCellAtPoint(0, sDefaultVec3[0], D_8027A1A0);
    updateEffectTrackHeight();
    func_8020404C(effectTrackParam0, effectTrackParam1, effectTrackParam2);
    initTrackViewAt(startParam);
}
