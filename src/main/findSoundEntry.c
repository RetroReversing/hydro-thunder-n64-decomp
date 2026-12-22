#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 gSoundEntryTable;

/* Finds the sound entry with the given nonzero id in gSoundEntryTable (11-word entries, id first), or returns NULL. */ s32 *findSoundEntry(s32 id) {
    s32 *entry;

    if (id == 0) {
        return NULL;
    }
    for (entry = &gSoundEntryTable; *entry != 0; entry += 11) {
        if (*entry == id) {
            return entry;
        }
    }
    return NULL;
}
