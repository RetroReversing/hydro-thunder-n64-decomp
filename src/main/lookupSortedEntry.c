#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002E424 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800982B4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 a; u16 b; } Pair982B4;
extern Pair982B4 bucketCounts[];
extern s32 lastBucketBase;
extern s32 lastBucketIdx;
extern s16 lastLookupKey;
extern s32 *lastFoundRecord;
extern u8 refEntries[];
s32 *binarySearchRecords(void *, void *, s32, s32, void *);
void func_802351DC(void);

/* Looks up a 16-bit key in the sorted record table: the high bits pick a bucket, then a binary search finds the record. Returns its first word, or 0 when absent. */ s32 lookupSortedEntry(s16 arg0) {
    u32 bucket = (u16)arg0 >> 6;
    s16 *keyPtr;
    s32 *found;
    s32 b;

    lastBucketIdx = bucket;
    if (bucketCounts[bucket].a != 0) {
        b = bucketCounts[bucket].b;
        keyPtr = &lastLookupKey;
        *keyPtr = arg0;
        lastBucketBase = b;
        found = binarySearchRecords((u8 *)keyPtr - 4, &refEntries[b * 8], bucketCounts[bucket].a, 8, func_802351DC);
        lastFoundRecord = found;
        if (found == NULL) {
            return 0;
        }
        return *found;
    }
    return 0;
}

