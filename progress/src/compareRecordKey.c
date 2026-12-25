/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Compares the u16 key against the u16 record key at the start of a record; used as the comparator for binarySearchRecords. */ s32 compareRecordKey(u16 *key, u16 *record) {
    return *key - *record;
}
