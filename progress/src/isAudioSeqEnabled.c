/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 gAudioSeqEnabled;

/* Returns the gAudioSeqEnabled flag (nonzero when audio sequences are enabled). */ u8 isAudioSeqEnabled(void) {
    return gAudioSeqEnabled;
}
