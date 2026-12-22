#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 objectBucketCounts[10];
extern void *objectBuckets[10][10];

/* Adds obj to the bucket for its type id (1-10), if that bucket has room for ten entries. Types 1-5 set flag bit 1 on the object and the rest clear it. */ s32 registerObjectInBucket(void *obj, u32 bucketHint) {
    u32 bucket;
    u32 count;
    s32 newFlags;
    s32 clearMask;
    u16 typeId;

    bucket = bucketHint;
    typeId = *(u16 *)((s8 *)obj + 0xA);
    switch (typeId) {
    case 1:
        bucket = 0;
        break;
    case 2:
        bucket = 1;
        break;
    case 3:
        bucket = 2;
        break;
    case 4:
        bucket = 3;
        break;
    case 5:
        bucket = 4;
        break;
    case 6:
        bucket = 5;
        break;
    case 7:
        bucket = 6;
        break;
    case 8:
        bucket = 7;
        break;
    case 9:
        bucket = 8;
        break;
    case 10:
        bucket = 9;
        break;
    }
    count = objectBucketCounts[bucket];
    if (count < 10) {
        objectBuckets[bucket][count] = obj;
        clearMask = ~2;
        if (bucket < 5) {
            newFlags = *(s32 *)obj | 2;
        } else {
            newFlags = *(s32 *)obj & clearMask;
        }
        *(s32 *)obj = newFlags;
        objectBucketCounts[bucket] += 1;
    }
    return 0;
}
