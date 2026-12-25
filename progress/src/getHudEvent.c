/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gHudEvent;

/* Returns the current HUD event state, which the game-mode update switches on. */ s32 getHudEvent(void) {
    return gHudEvent;
}
