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
extern f32 D_8027A0E8;
extern f32 D_8027A0EC;
extern f32 D_8027A0F0;
extern f32 D_8027A1A0;
extern f32 D_8027A1A4[];
extern f32 D_8027A1A8;
extern void *sEffectTrackCell;

void func_801D978C(u32 startIndex, s32 slot, f32 x, f32 y, f32 z, s32 startParam) {
    if ((effectTrackState == 1 || effectTrackState == 2) || ((effectTrackState & 0xFFFF) == 3)) {
        clearLocalVehicle();
        setEffectActive((s32 *) &effectSlots[effectTrackSlot], 0);
    }
    if (startIndex >= 0x19) {
        startIndex = 0x18;
    }
    effectTrackState = 0xB;
    D_8027A0DB = slot;
    if (x < 0.0f) {
        x = 0.0f;
    } else if (x > 1.0f) {
        x = 1.0f;
    }
    if (y < 0.0f) {
        y = 0.0f;
    } else if (y > 1.0f) {
        y = 1.0f;
    }
    if (z < 0.0f) {
        z = 0.0f;
    } else if (z > 1.0f) {
        z = 1.0f;
    }
    D_8027A0E8 = x;
    D_8027A0EC = y;
    D_8027A0F0 = z;
    copyVec3(sDefaultVec3, gControllerSlotTable[startIndex].pos);
    copyVec3(D_8027A1A4, (f32 *) (D_802C4CD0[D_8027A0DB].model + 0x24));
    D_8027A1A8 += 15.0f;
    sEffectTrackCell = findCellAtPoint(0, sDefaultVec3[0], D_8027A1A0);
    updateEffectTrackHeight();
    updateTrackOrientation();
    initTrackViewAt(startParam);
}
