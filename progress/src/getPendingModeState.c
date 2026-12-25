/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80288FD4;

/* Returns the pending mode state value (D_80288FD4) that the mode-3 handler saves for the next game mode. */ s32 getPendingModeState(void) {
    return D_80288FD4;
}
