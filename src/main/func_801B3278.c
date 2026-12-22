#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 objectBucketCounts;
extern s32 objectBuckets;
extern s32 sActiveEntry;

/* Clears the ten object buckets and their entry counts, then resets sActiveEntry. */ void func_801B3278(void) {
    char *countSlot;
    char *bucket;
    char *entry;
    u32 j;
    u32 offset;

    bucket = &objectBuckets;
    offset = 0;
    countSlot = &objectBucketCounts;
    do {
        *(s32 *)countSlot = 0;
        j = 0;
        entry = bucket;
loop_2:
        *(s32 *)entry = 0;
        j += 1;
        entry += 4;
        if (j < 0xAU) {
            goto loop_2;
        }
        bucket += 0x28;
        offset += 0x28;
        countSlot += 4;
    } while (offset < 0x190U);
    sActiveEntry = 0;
}

