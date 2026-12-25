/* Stores two 32-bit values into the first two words of pair and returns pair. */ void *initS32Pair(s32 *pair, s32 first, s32 second) {
    pair[0] = first;
    pair[1] = second;
    return pair;
}
