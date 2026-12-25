extern char sRowTextBuffer[];
extern void *sVisibleRowPointers[];

/* Points the 8 visible row slots at consecutive 32-byte rows of sRowTextBuffer, starting at firstRow. */ void updateVisibleRowPointers(s32 firstRow) {
    s32 row;

    for (row = 0; row < 8; row++) {
        sVisibleRowPointers[row] = sRowTextBuffer + ((row + firstRow) << 5);
    }
}
