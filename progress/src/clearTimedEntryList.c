/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gTimedEntryList;

/* Clears the timed entry list head. */ void clearTimedEntryList(void) {
    gTimedEntryList = 0;
}
