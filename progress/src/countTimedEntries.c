extern void *gTimedEntryList;

/* Walks the gTimedEntryList chain through each node's next pointer (offset 0xC) and returns the number of nodes. */ s32 countTimedEntries(void) {
    void *entry;
    s32 count = 0;

    entry = gTimedEntryList;
    if (entry != NULL) {
        do {
            entry = *(void **)((char *)entry + 0xC);
            count++;
        } while (entry != NULL);
    }
    return count;
}
