/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Comparator for findSoundRecord: orders two 16-bit sound record IDs by value. */ s32 compareSoundRecordIds(u16 *idA, u16 *idB) {
    return *idA - *idB;
}
