#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sSoundSlotTags;

/* Returns the index (0-2) of tag in sSoundSlotTags, or -1U if it is not there. */ u32 func_801C581C(s32 tag) {
    char *cursor;
    u32 index;

    /*__repair_loop_weight*/do {do {do { index = 0; } while (0);} while (0);} while (0);
    cursor = &sSoundSlotTags;
loop_1:
    if (tag != *(s32 *)cursor) {
        index += 1;
        cursor += 4;
        if (index >= 3U) {
            return -1U;
        }
        goto loop_1;
    }
    return index;
}

