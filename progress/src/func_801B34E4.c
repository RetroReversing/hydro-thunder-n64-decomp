extern s32 objectBucketCounts[10];
extern s32 *objectBuckets[10][10];

void func_801B34E4(s32 unused, u32 bucket, s32 hide) {
    u32 i;

    switch (bucket) {
    case 0 ... 4:
        if (hide) {
            for (i = 0; i < objectBucketCounts[bucket]; i++) {
                *objectBuckets[bucket][i] &= ~2;
            }
        } else {
            for (i = 0; i < objectBucketCounts[bucket]; i++) {
                *objectBuckets[bucket][i] |= 2;
            }
        }
        break;
    case 5 ... 9:
        if (hide) {
            for (i = 0; i < objectBucketCounts[bucket]; i++) {
                *objectBuckets[bucket][i] |= 2;
            }
        } else {
            for (i = 0; i < objectBucketCounts[bucket]; i++) {
                *objectBuckets[bucket][i] &= ~2;
            }
        }
        break;
    }
}
