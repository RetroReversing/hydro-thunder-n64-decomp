#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to findSceneGroupByKey in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 value;
    u16 field4;
    u16 field6;
} LookupResult;

extern u16 sSceneGroupSearchKey[];
extern LookupResult *sLastSceneGroupLookup;
extern volatile s32 sortedKeyCount;
extern s32 sortedValues;
extern s32 func_8023520C(void *, void *);
extern LookupResult *binarySearchRecords(void *, void *, s32, s32, s32 (*)(void *, void *));

/* Binary-searches the loaded scene groups for groupKey; returns the entry's value and stores its
 * second halfword in outField6, or returns 0 if not found. */
/* Binary-searches the loaded scene groups for groupKey; returns the entry's value and stores its second halfword in outField6, or returns 0 if not found. */ s32 findSceneGroupByKey(u16 groupKey, u16 *outField6) {
    s32 keyCount;
    u16 *record;
    LookupResult *result;
    s32 value;

    keyCount = sortedKeyCount;
    sSceneGroupSearchKey[0] = groupKey;
    result = binarySearchRecords(sSceneGroupSearchKey - 2, &sortedValues, keyCount, 12, func_8023520C);
    sLastSceneGroupLookup = result;
    if (result == NULL) {
        value = 0;
    } else {
        *outField6 = result->field6;
        value = sLastSceneGroupLookup->value;
    }
    return value;
}

