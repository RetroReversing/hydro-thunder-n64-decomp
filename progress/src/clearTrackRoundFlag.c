/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gTrackRoundFlag;

/* Clears the track-round flag when a round is reset. */ void clearTrackRoundFlag(void) {
    gTrackRoundFlag = 0;
}
