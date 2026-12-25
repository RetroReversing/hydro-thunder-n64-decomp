/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void onTimedEntryReset(void); /* matched callee */
extern s32 D_8027A214;
extern s32 sTimedEntryData;
extern s32 D_8027A6CC;
extern s32 sPairFlagTable;
extern s32 sPairFlagCount;

/* Clears the timed-entry state globals, calls the empty hook onTimedEntryReset, and returns 1. */ s32 resetTimedEntryState(void) {
    D_8027A6CC = 0;
    D_8027A214 = 0;
    sTimedEntryData = 0;
    sPairFlagTable = 0;
    sPairFlagCount = 0;
    onTimedEntryReset();
    return 1;
}
