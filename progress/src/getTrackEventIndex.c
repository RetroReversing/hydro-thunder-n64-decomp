/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gTrackEventIndex;

/* Returns the current track event index (gTrackEventIndex). */ s32 getTrackEventIndex(void) {
    return gTrackEventIndex;
}
