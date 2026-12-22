#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Inserts a key into the sorted entry table, bumping its count if it is already present. The
 * table is split into buckets of 64 keys, each bucket storing where its run starts. Returns 1 when
 * a new entry was added, 0 when the key already existed or the table is full. */
s32 workerLockAcquire();
s32 workerLockRelease();
typedef struct { s32 value; u16 key; u16 count; } Entry;
typedef struct { u16 cnt; u16 start; } Bucket;
extern s32 sortedEntryCount;
extern u16 D_8028F51E;
extern Bucket bucketCounts[];
extern Entry refEntries[];

s32 insertSortedEntry(u16 entryKey, s32 entryValue) {
    u32 key;
    u32 bucket;
    s32 start;
    s32 i;
    s32 slot;
    s32 j;

    u16 count;

    workerLockAcquire();
    key = entryKey;
    bucket = key >> 6;
    count = bucketCounts[bucket].cnt;
    if (count == 0) {
        slot = D_8028F51E;
        bucketCounts[bucket].start = D_8028F51E;
        start = slot;
    } else {
        start = bucketCounts[bucket].start;
        for (i = 0; i < bucketCounts[bucket].cnt && refEntries[start + i].key < key; i++) ;
        if (i < bucketCounts[bucket].cnt) {
            slot = start + i;
            if (refEntries[slot].key == key) {
                refEntries[slot].count++;
                workerLockRelease();
                return 0;
            }
        } else {
            slot = start + i;
        }
    }
    if (sortedEntryCount < 0x800) {
        Bucket *bp = bucketCounts;
        for (j = 0; j < 0x800; j += 4) {
            s32 bucketStart = *(u16 *)((char *)&bucketCounts[0].start + j);
            if (start < bucketStart) {
                bp->start = bucketStart + 1;
            }
            bp++;
        }
        for (i = sortedEntryCount - 1; i >= slot; i--) {
            refEntries[i + 1] = refEntries[i];
        }
        refEntries[slot].key = entryKey;
        refEntries[slot].count = 1;
        refEntries[slot].value = entryValue;
        bucketCounts[bucket].cnt++;
        sortedEntryCount++;
        workerLockRelease();
        return 1;
    }
    workerLockRelease();
    return 0;
}
