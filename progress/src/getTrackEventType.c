/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char sTrackEventRecords[];
extern s32 gTrackEventIndex;

/* Returns the type bits (low 6 bits) of the flags byte in the current track event record. */ s32 getTrackEventType(void) {
    return *(sTrackEventRecords + (gTrackEventIndex * 0x18)) & 0x3F;
}
