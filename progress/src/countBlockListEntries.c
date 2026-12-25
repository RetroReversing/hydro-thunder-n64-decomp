/* identical to countTimedEntries (matched), with its names changed by decompdecomp */
extern void *blockListHead;

/* Counts the nodes in blockListHead; each node's link is at offset 0xC. */ s32 countBlockListEntries(void) {
    void *node;
    s32 count = 0;

    node = blockListHead;
    if (node != NULL) {
        do {
            node = *(void **)((char *)node + 0xC);
            count++;
        } while (node != NULL);
    }
    return count;
}
