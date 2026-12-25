typedef struct { f32 pos[3]; s32 a; s32 b; s32 c; } Slot;
void initTrackViewAt(s32 angle);
void saveViewportSlot(s32 slot);
void clearLocalVehicle(void);
f32 *zeroVec3(f32 *arg0);
extern Slot gControllerSlotTable[];
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern u8 D_8027A0DB;
extern s32 effectTrackParam0;
extern s32 effectTrackParam1;
extern s32 effectTrackParam2;
extern s32 D_8027A0E8;
extern s32 D_8027A0EC;
extern s32 D_8027A0F0;
extern f32 sDefaultVec3[];
extern f32 D_8027A1A4[];
extern f32 D_8027A1B0[];
extern f32 effectTrackPos[];
extern s32 D_8027A1C8;
extern s32 D_8027A1CC;
extern s32 D_8027A1D0;
extern f32 D_8027A1D4;
extern f32 D_8027A1D8;
extern s32 D_8027A1DC;
extern s32 D_8027A1E0;
extern s32 sEffectTrackCell;

void func_801D7760(void) {
    u32 i;

    for (i = 0; i < 25; i++) {
        zeroVec3(gControllerSlotTable[i].pos);
        gControllerSlotTable[i].a = 0;
        gControllerSlotTable[i].b = 0;
        gControllerSlotTable[i].c = 0;
    }
    D_8027A0F0 = D_8027A0EC = D_8027A0E8 = effectTrackParam0 = effectTrackParam1 = effectTrackParam2 = effectTrackSlot = D_8027A0DB = effectTrackState = 0;
    i = 0;
    zeroVec3(sDefaultVec3);
    zeroVec3(D_8027A1A4);
    zeroVec3(D_8027A1B0);
    zeroVec3(effectTrackPos);
    D_8027A1DC = D_8027A1E0 = D_8027A1D0 = D_8027A1C8 = D_8027A1CC = 0;
    D_8027A1D4 = D_8027A1D8 = 0.0f;
    clearLocalVehicle();
    sEffectTrackCell = 0;
    do {
        saveViewportSlot(i);
        i++;
    } while (i < 4);
    initTrackViewAt(0x4000);
}
