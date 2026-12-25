/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80281B00;

/* Zeroes the race-intro state word D_80281B00 when the HUD race sequence reaches its final phase. */ void clearRaceIntroState(void) {
    D_80281B00 = 0;
}
