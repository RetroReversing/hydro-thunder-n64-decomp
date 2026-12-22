#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct {
    s32 words[3];
} TableEntry;

extern volatile s32 sortedKeyCount;
extern s32 sortedValues;
extern u16 sortedKeys, sortedExtras, sortedRefCounts;
extern TableEntry sortedEntries[];
void workerLockAcquire(void);
void workerLockRelease(void);

/* Inserts a key/value entry into the key-sorted table (max 256), or bumps the existing entry's refcount; returns 1 if added or bumped. Each 12-byte table slot holds value at +0, key at +4, extra at +6 and refcount at +8. */
s32 insertSortedKeyEntry(u16 key, const void *value, u16 extra) {
    s32 count, index, lastIndex, byteOffset, newCount;
    u32 searchKey;
    TableEntry *dstEntry, *srcEntry;

    workerLockAcquire();
    count = sortedKeyCount;
    index = 0;
    if (count <= 0)
        goto append;
    searchKey = key;
    byteOffset = 0;
scan:
    if (*(u16 *)((u8 *)&sortedKeys + byteOffset) >= searchKey)
        goto scanned;
    ++index;
    byteOffset += 12;
    if (index < count)
        goto scan;
scanned:
    count = sortedKeyCount;
    if (index >= count)
        goto append;
    byteOffset = index * 12;
    if (*(u16 *)((u8 *)&sortedKeys + byteOffset) == searchKey)
        goto exists;
    if (count >= 256)
        goto fail;
    lastIndex = count - 1;
    if (lastIndex >= index) {
        volatile s64 padding;
        TableEntry *base = sortedEntries;
        s32 shift = lastIndex * 12;
        dstEntry = &base[lastIndex];
        --base;
        srcEntry = &base[lastIndex];
        do {
            *dstEntry = *srcEntry;
            dstEntry--;
            lastIndex--;
            srcEntry--;
        } while (lastIndex >= index);
    }
    newCount = sortedKeyCount + 1;
    goto insert;
exists:
    ++*(u16 *)((u8 *)&sortedRefCounts + byteOffset);
    goto fail;
append:
    {
        s32 appendCount = sortedKeyCount;
        if (appendCount < 256) {
            newCount = appendCount + 1;
            goto insert;
        }
    }
fail:
    workerLockRelease();
    return 0;
insert:
    do { sortedKeyCount = newCount; } while (0);
    {
    s32 insertOffset = index * 12;
    *(u16 *)((u8 *)&sortedKeys + insertOffset) = key;
    *(const void **)((u8 *)&sortedValues + insertOffset) = value;
    *(u16 *)((u8 *)&sortedExtras + insertOffset) = extra;
    *(u16 *)((u8 *)&sortedRefCounts + insertOffset) = 1;
    }
    workerLockRelease();
    return 1;
}
