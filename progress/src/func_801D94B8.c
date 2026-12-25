typedef struct { f32 x; f32 z; } Off2;
typedef struct { u8 pad0[0x50]; u8 *model; u8 pad54[0xF8]; s32 angle; u8 pad150[0x1E0]; } EffectSlot;
extern void initTrackViewAt(s32);
extern void updateEffectTrackHeight(void);
extern void updateTrackOrientation(void);
extern void clearLocalVehicle(void);
extern void setEffectActive(void *, s32);
extern void rotateVec2ByAngle(Off2 *, s32);
extern void copyVec3(void *, void *);
extern s32 findCellAtPoint(s32, f32, f32);
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern u8 D_8027A0DB;
extern f32 sDefaultVec3[];
extern f32 sEffectTrackHeight[];
extern f32 D_8027A1A0;
extern f32 D_8027A1A4[];


extern f32 effectTrackPos[];
extern f32 D_8027A1C0;
extern f32 D_8027A1C4;
extern s32 D_8027A1C8;
extern s32 D_8027A1CC;
extern s32 D_8027A1D0;
extern s32 sEffectTrackCell;
extern EffectSlot effectSlots[];

void func_801D94B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Off2 offset;

    if ((effectTrackState == 1 || effectTrackState == 2) || ((effectTrackState & 0xFFFF) == 3)) {
        clearLocalVehicle();
        setEffectActive(&effectSlots[effectTrackSlot], 0);
    }
    effectTrackState = 0xA;
    D_8027A0DB = arg0;
    copyVec3(effectTrackPos, (void *) arg1);
    D_8027A1C8 = arg2;
    D_8027A1CC = 0;
    D_8027A1D0 = arg3;
    if (arg3 == 0) {
        sDefaultVec3[0] = *(f32 *) (effectSlots[D_8027A0DB].model + 0x84) + effectTrackPos[0];
        sEffectTrackHeight[0] = *(f32 *) (effectSlots[D_8027A0DB].model + 0x28) + D_8027A1C0;
        D_8027A1A0 = *(f32 *) (effectSlots[D_8027A0DB].model + 0x88) + D_8027A1C4;
    } else {
        offset.x = effectTrackPos[0];
        offset.z = D_8027A1C4;
        rotateVec2ByAngle(&offset, effectSlots[D_8027A0DB].angle);
        sDefaultVec3[0] = *(f32 *) (effectSlots[D_8027A0DB].model + 0x84) + offset.x;
        sEffectTrackHeight[0] = *(f32 *) (effectSlots[D_8027A0DB].model + 0x28) + D_8027A1C0;
        D_8027A1A0 = *(f32 *) (effectSlots[D_8027A0DB].model + 0x88) + offset.z;
    }
    D_8027A1A4[0] = *(f32 *) (effectSlots[D_8027A0DB].model + 0x84);
    D_8027A1A4[1] = *(f32 *) (effectSlots[D_8027A0DB].model + 0x28);
    D_8027A1A4[2] = *(f32 *) (effectSlots[D_8027A0DB].model + 0x88);
    sEffectTrackCell = findCellAtPoint(0, sDefaultVec3[0], D_8027A1A0);
    updateEffectTrackHeight();
    updateTrackOrientation();
    initTrackViewAt(arg4);
}
