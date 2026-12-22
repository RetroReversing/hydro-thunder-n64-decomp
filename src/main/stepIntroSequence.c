#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 sNextModeIndex;
extern s32 sNextModeSlot;
extern s32 gIntroPhase;
extern s32 gIntroSubstate;
extern s32 gMenuResult;
extern s32 gSystemsReady;
extern s32 D_8025F5B0;
extern s32 D_8027E368;
extern s32 D_8027E36C;
extern s32 D_8027E370;
extern s32 sActiveSlotId;
extern s32 D_8027E3A8;
extern s32 D_802AB024;
extern s32 D_802BA2D4;
void updateSlotElapsed(s32, s32);
void startSoundEffect(s32, s32, s32, s32, s32);
void func_802021C0(s32);
void func_80202C0C(void);
void resetRoundSystems(void);
void setGameMode(s32);
void func_80205A24(void);

/* Runs one step of the intro sequence. A nonzero reset clears the intro state first; the first step starts the intro sound, later steps stop it and switch to game mode 5. */ void stepIntroSequence(s32 reset) {
    if (reset != 0) {
        gIntroPhase = 0;
        gIntroSubstate = 0;
        D_8027E370 = 0;
        D_8027E36C = 0;
        D_8027E368 = 0;
    }
    if (gIntroPhase == 0) {
        D_802BA2D4 = sNextModeIndex;
        D_802AB024 = sNextModeSlot;
        startSoundEffect(0x17E, 0xFF, 0, 5, 0x6E);
        updateSlotElapsed(sActiveSlotId, 0);
        gIntroPhase += 1;
        resetRoundSystems();
        gIntroSubstate = 0;
    } else {
        func_80205A24();
        func_802021C0(D_8027E3A8 == 0);
        setGameMode(5);
        func_80202C0C();
        gSystemsReady = 0;
        if (gMenuResult == 3) {
            gSystemsReady = 1;
        }
        D_8025F5B0 = 1;
    }
}

