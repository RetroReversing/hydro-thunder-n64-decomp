#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern f32 gSlotFloatTable[];

/* Returns the first float of a slot's 28-byte entry in gSlotFloatTable. */
f32 func_801B1088(s32 slot) {
    return gSlotFloatTable[slot * 7];
}
