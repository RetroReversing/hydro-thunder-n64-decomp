/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gSoundWorkerList;
extern s32 soundSlotList;

/**
 * Clears the two sound list heads, called from the audio engine setup.
 */
void resetSoundLists(void) {
    soundSlotList = 0;
    gSoundWorkerList = 0;
}
