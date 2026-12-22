#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setModeCallbacks();
s32 resetSceneDefaults();
extern s32 D_8027B304;
extern s32 D_8027B30C;
extern s32 D_802A84B0;
extern s32 gCycleDisabled;
extern s32 D_802B281C;
extern s32 D_802B4480;
extern s32 D_802B4C60;
extern s32 func_8020486C;
extern s32 updateGameMode;

/* Clears the mode and game-state globals and their slot table, then installs the default mode callbacks through setModeCallbacks. */ s32 resetModeState(void) {
    char *slot;
    s32 i;

    D_802B4480 = 0;
    gCycleDisabled = 0;
    D_802A84B0 = 0;
    resetSceneDefaults();
    i = 0x31;
    slot = &D_802B281C;
    do {
        *(s32 *)slot = 0;
        i -= 1;
        slot -= 4;
    } while (i >= 0);
    D_802B4C60 = 0;
    D_8027B304 = 0;
    D_8027B30C = 0;
    setModeCallbacks(&func_8020486C, 0, &updateGameMode, 0);
    return 1;
}

