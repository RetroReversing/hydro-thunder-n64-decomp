/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gTrackRoundFlag;

/* Returns the startup-ready flag (gTrackRoundFlag) that enterStartupMode checks before continuing. */ s32 isStartupReady(void) {
    return gTrackRoundFlag;
}
