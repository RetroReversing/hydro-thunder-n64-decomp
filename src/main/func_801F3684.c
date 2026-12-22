#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 lookupSlotValue(s32, s32);

/* Stores the record's slot in *out, or the result of resolving that slot when flag bit 2 is set. */ void func_801F3684(s32 *out, s32 *rec, s32 key) {
    if (!(rec[0] & 2)) {
        *out = rec[3];
    } else {
        *out = lookupSlotValue(rec[3], key);
    }
}
