#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 D_80258310;
extern s32 D_8027E3B4;
extern s32 activeMeterSlot;
extern s32 *sGameModePtr;
extern u8 D_802C4C94[];
extern u8 D_802C4CA4[];

void resetSlotTableIfFlagged(void);
void func_801E3308(f32, s32);
void setFrameCallback(s32, s32);
void func_801E24EC(s32, s32);
void func_801B06D8(s32, s32);
void clearPlayerSlots(void);
void initGameSystems(void);
void setGameMode(s32);
void func_80205564(s32);
extern char func_8020486C[];
extern char updateGameMode[];

/* Enters gameplay: resets the slot and camera state, then sets the game mode to race (6) when startRace is set or to 2 otherwise, and registers the per-frame callbacks. */ void enterGameplayMode(s32 startRace) {
    s32 temp_v0;
    s32 slotActive;
    f32 zeroF;

    zeroF = 0.0f;
    resetSlotTableIfFlagged();
    D_80258310 = 0;
    func_801E3308(1.0f, 1);
    temp_v0 = activeMeterSlot * 0x330;
    slotActive = 1;
    if (*(f32 *)(D_802C4CA4 + temp_v0) == zeroF) {
        slotActive = 0;
    }
    func_801B06D8(slotActive, *(s32 *)(D_802C4C94 + temp_v0));
    temp_v0 = D_8027E3B4 == 0;
    if (temp_v0 & slotActive) {
        D_8027E3B4 = 1;
    }
    initGameSystems();
    if (startRace != 0) {
        setGameMode(6);
        func_80205564(1);
    } else {
        clearPlayerSlots();
        func_801E3308(zeroF, 1);
        *sGameModePtr = 0;
        setGameMode(2);
    }
    setFrameCallback((s32) func_8020486C, 0);
    func_801E24EC((s32) updateGameMode, 0);
}

