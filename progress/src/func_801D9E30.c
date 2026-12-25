void updateTrackOrientation(void);
void initTrackViewAt(s32);
void updateEffectTrackHeight(void);
void clearLocalVehicle(void);
void getLocalCameraParams(f32 *, f32 *, f32 *);
void setEffectActive(s32 *, s32);
void *findCellAtPoint(s32, f32, f32);
extern s16 effectTrackState;
extern u8 D_8027A0DB;
extern f32 sDefaultVec3;
extern f32 sEffectTrackHeight;
extern f32 D_8027A1A0;
extern f32 D_8027A1A4;
extern f32 D_8027A1A8;
extern f32 D_8027A1AC;
extern f32 effectTrackPos;
extern f32 D_8027A1C0;
extern f32 D_8027A1C4;
extern s32 D_8027A1C8;
extern s32 D_8027A1CC;
extern void *sEffectTrackCell;
extern char effectSlots[];
extern char D_802C4CD0[];

typedef struct { char pad0[0x28]; f32 y; char pad2C[0x58]; f32 x; f32 z; } Car;
#define REC(i) (*(Car **)(D_802C4CD0 + (i)))

void func_801D9E30(u8 arg0, s32 arg1) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    s32 idx;

    D_8027A0DB = arg0;
    effectTrackState = 0xF;
    getLocalCameraParams(&sp10, &sp14, &sp18);
    idx = D_8027A0DB * 0x330;
    effectTrackPos = sp10 - REC(idx)->x;
    D_8027A1C0 = sp14 - REC(idx)->y;
    D_8027A1C4 = sp18 - REC(idx)->z;
    sDefaultVec3 = REC(idx)->x + effectTrackPos;
    do { sEffectTrackHeight = REC(idx)->y + D_8027A1C0;
    D_8027A1A0 = REC(idx)->z + D_8027A1C4;
    D_8027A1A4 = REC(idx)->x;
    D_8027A1A8 = REC(idx)->y; } while (0);
    D_8027A1AC = REC(idx)->z;
    D_8027A1CC = 0;
    D_8027A1C8 = 0x226;
    sEffectTrackCell = findCellAtPoint(0, sDefaultVec3, D_8027A1A0);
    updateEffectTrackHeight();
    updateTrackOrientation();
    clearLocalVehicle();
    setEffectActive((s32 *)(effectSlots + D_8027A0DB * 0x330), 0);
    initTrackViewAt(arg1);
}
