#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 sLimitEntryTable;

/* Returns 1 when value is below the limit field (offset 0) of entry index in sLimitEntryTable (0x50-byte entries), else 0. */ s32 func_801E3328(f32 value, s32 index) {
    s32 result;

    result = 1;
    if (!(value < *(f32 *)((u8 *)&sLimitEntryTable + index * 0x50))) {
        result = 0;
    }
    return result;
}

