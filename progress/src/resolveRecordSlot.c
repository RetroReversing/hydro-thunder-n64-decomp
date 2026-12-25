s32 lookupSlotValue(s32, s32);

/* Stores the record's slot in *out, or the result of resolving that slot when flag bit 2 is set. */ void resolveRecordSlot(s32 *out, s32 *rec, s32 key) {
    if (!(rec[0] & 2)) {
        *out = rec[3];
    } else {
        *out = lookupSlotValue(rec[3], key);
    }
}
