#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void func_801B015C(s32, f32 *, f32 *, f32 *, f32 *);
void func_801B02B8(s32, s32, s32, s32, f32, f32, f32, f32);
void clearPlayerSlots();
void initEffectSlots();
void func_802021C0(s32);
void func_80202918(s32, u16, s32);
void setClampedUnitValue(f32);
void releaseActiveSlot();
void resetRoundSystems();
void initCourseParams(s32, s32);
void func_8021BAD8(s32);
f32 randomFloat01();
extern s32 D_8025DF8C;
extern s32 gSystemsReady;
extern s32 D_8025F5B0;
extern s32 activeMeterSlot;
extern s32 sFrameCallbackActive;
extern s32 *sGameModePtr;
typedef struct { u16 f0; u8 pad[814]; } Slot_802C4C86;
extern Slot_802C4C86 D_802C4C86[];
extern s32 gCourseIndex;

/* Starts a new round: resets state when mode is 0, sets the round flags and slot state, then runs the setup helpers and stores the mode. */ void initRoundState(s32 mode) {
    f32 coord0;
    f32 coord1;
    f32 coord2;
    f32 coord3;

    if (mode == 0) {
        resetRoundSystems();
        releaseActiveSlot();
    }
    D_8025DF8C = 1;
    initCourseParams(3, 4);
    initEffectSlots();
    D_802C4C86[activeMeterSlot].f0 = 6;
    func_8021BAD8(1);
    func_801B015C(3, &coord0, &coord1, &coord2, &coord3);
    func_801B02B8(0x32, 0, 0, 0x14, coord0, coord1, coord2, coord3);
    func_80202918(gCourseIndex, D_802C4C86[activeMeterSlot].f0, 1);
    setClampedUnitValue(randomFloat01());
    func_802021C0(0);
    clearPlayerSlots();
    sFrameCallbackActive = mode;
    gSystemsReady = 0;
    D_8025F5B0 = 1;
    *sGameModePtr = 5;
    return;
}

