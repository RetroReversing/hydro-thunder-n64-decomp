#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 loadNamedModel(s32);
extern s32 loadGuardPendingB;

/* Loads each named model in a null-terminated {slot, name} table into its slot; returns the number loaded, or -1 for an empty table. */ s32 loadModelTable(s32 **table, s32 allowMissing) {
    s32 **entry;
    s32 *slot;
    s32 modelId;
    s32 loadedCount;

    entry = table;
    loadedCount = 0;
    if (*entry != NULL) {
        while (1) {
            modelId = loadNamedModel((s32)entry[1]);
            if ((loadGuardPendingB != 0) || ((modelId == 0) & (allowMissing == 0))) {
                return loadedCount;
            }
            slot = (s32 *)entry[0];
            entry += 2;
            *slot = modelId;
            loadedCount += 1;
            if (*entry == NULL) {
                goto block_6;
            }
        }
    }
block_6:
    return -1;
}

