/* Clears a 16-byte list header (two counters, item size, spare word) and returns it. */ void *initObjectList(void *list, s32 itemSize) {
    s32 *words = list;
    words[0] = 0;
    words[1] = 0;
    words[2] = itemSize;
    words[3] = 0;
    return list;
}
