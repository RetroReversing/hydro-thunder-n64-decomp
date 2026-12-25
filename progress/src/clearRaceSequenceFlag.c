/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8027E33C;

/* Clears the race sequence flag, called when the HUD race sequence finishes a phase. */ void clearRaceSequenceFlag(void) {
    D_8027E33C = 0;
}
