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
extern f32 sEffectTrackHeight;
extern f32 D_8027A1A0;
extern f32 D_8027A1A4[];
extern f32 D_8027A1A8;
extern f32 effectTrackPos[];
extern f32 D_8027A1C0;
extern f32 D_8027A1C4;
extern s32 sEffectTrackCell;
extern EffectSlot effectSlots[];

void func_801D8F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Off2 offset;
    f32 x;
    f32 z;

    if ((effectTrackState == 1 || effectTrackState == 2) || ((effectTrackState & 0xFFFF) == 3)) {
        clearLocalVehicle();
        setEffectActive(&effectSlots[effectTrackSlot], 0);
    }
    effectTrackState = 8;
    effectTrackSlot = arg0;
    D_8027A0DB = arg2;
    copyVec3(effectTrackPos, (void *) arg1);
    offset.x = effectTrackPos[0];
    offset.z = D_8027A1C4;
    rotateVec2ByAngle(&offset, effectSlots[arg0].angle);
    x = *(f32 *) (effectSlots[arg0].model + 0x24) + offset.x;
    sDefaultVec3[0] = x;
    sDefaultVec3[1] = *(f32 *) (effectSlots[arg0].model + 0x28) + D_8027A1C0;
    z = *(f32 *) (effectSlots[arg0].model + 0x2C) + offset.z;
    D_8027A1A0 = z;
    sEffectTrackCell = findCellAtPoint(0, x, z);
    updateEffectTrackHeight();
    copyVec3(D_8027A1A4, effectSlots[D_8027A0DB].model + 0x24);
    D_8027A1A8 = ((D_8027A1A8 - sEffectTrackHeight) * 0.1f) + sEffectTrackHeight;
    updateTrackOrientation();
    initTrackViewAt(arg3);
}
