/* Returns the total byte size of an entry record: its fixed part, a 16-byte-per-item list, and a 12-byte trailer. */ s32 getEntryRecordSize(s32 *record) {
    s32 listBytes = (record[5] << 4) + 8;
    s32 totalBytes = record[4] + listBytes;
    return totalBytes + 0xC;
}
