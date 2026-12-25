/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gModeTransitionFlag;

/* Sets the mode-transition flag used by the game-mode state machine to hold or release a transition. */ void setModeTransitionFlag(s32 arg0) {
    gModeTransitionFlag = arg0;
}
