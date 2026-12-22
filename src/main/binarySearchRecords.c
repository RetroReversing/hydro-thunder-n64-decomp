#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8003BCA0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to binarySearchRecords in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* Binary search over count records (1-based, stride bytes apart, starting at base) using compare; returns the record that compares equal to key, or 0 if none does. */
s32 binarySearchRecords(s32 key, s32 base, s32 count, s32 stride, s32 (*compare)(s32, s32)) {
    s32 entry, index, mid, cmp, hi, lo, sum;

    if (count != 0) {
        lo = 1;
        hi = count;
        do {
            mid = (lo + hi) >> 1;
            index = mid - 1;
            entry = base + stride * index;
            cmp = compare(key, entry);
            if (cmp == 0) {
                return entry;
            }
            if (cmp < 0) {
                hi = index;
            } else {
                lo = mid + 1;
            }
            sum = lo + hi;
        } while (hi >= lo);
    }
    return 0;
}
