#include "common.h"

/* identical to func_8002B064 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800928F4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 insertSortedKeyEntry();
static inline char *find_chunk(void *block, u16 id) {
    char *entry = (char *)block + *(s32 *)((char *)block + 12);
    while (*(s32 *)entry != -1) {
        if (*(u16 *)(entry + 4) == id) return entry;
        entry += *(s32 *)entry;
    }
    return NULL;
}
/* For each id in the 0xFFFF-terminated list, finds its chunk in chunkBlock and inserts the chunk's entry into the sorted key list. */
void registerChunkEntries(u16 *ids, void *chunkBlock) {
    char *chunk;
    while (*ids != 0xFFFF) {
        chunk = find_chunk(chunkBlock, *ids);
        if (chunk != NULL) insertSortedKeyEntry(*ids, chunk + 12, *(u16 *)(chunk + 10));
        ids++;
    }
}
