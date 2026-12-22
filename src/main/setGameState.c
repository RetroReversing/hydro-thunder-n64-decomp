#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8022E784(s32);                             /* extern */
s32 getLastLoadStepValue(s32);                             /* extern */
s32 func_8022E7E8(s32);                             /* extern */
extern s32 gPakHeaderValid;
extern s32 gStatePending;
extern s32 gGameState;

/* Sets the game state from the low 15 bits of stateWord; bit 0x8000 marks the pak header valid. States 0x13-0x15 run their handler and store the state it returns, then the state change is cleared. */ void setGameState(s32 stateWord) {
    s32 pakFlag;
    s32 state;
    s32 nextState;

    state = stateWord & 0x7FFF;
    pakFlag = stateWord & 0x8000;
    if (pakFlag != 0) {
        gPakHeaderValid = 1;
    }
    gGameState = state;
    if (state == 0x13) {
        nextState = func_8022E784(pakFlag);
        goto block_8;
    }
    if (state == 0x14) {
        nextState = getLastLoadStepValue(pakFlag);
        goto block_8;
    }
    if (state == 0x15) {
        nextState = func_8022E7E8(pakFlag);
block_8:
        gGameState = nextState;
    }
    gStatePending = 0;
}

