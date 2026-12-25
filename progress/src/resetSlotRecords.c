extern s32 sSlotRecordTable;
extern s32 gButtonPressBits;

/* Clears two fields (+0x1C and +0x20) in each of the four 0x24-byte slot records in sSlotRecordTable. */ void resetSlotRecords(void) {
    s32 *record;
    s32 i;
    s32 offset;

    i = 0;
    record = &sSlotRecordTable;
    offset = 0;
    do {
        record[8] = 0;
        record += 9;
        *((s32 *)((u8 *)&gButtonPressBits + offset)) = 0;
        offset += 0x24;
        i += 1;
    } while (i < 4);
}
