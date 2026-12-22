#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 *sSharedFlags;

/* If the object's flags (reached through +0x10) have bit 1 set, sets bit 0 of sSharedFlags when arg1 and arg2 agree, else clears it. */
void updateSharedFlagBit(void *obj, s32 arg1, s32 arg2) {
    s32 *p;

    if (*(*(s32 **)((u8 *)obj + 0x10)) & 2) {
        p = sSharedFlags;
        if (p != NULL) {
            if (((arg1 == 0) & (arg2 != 0)) || ((arg1 == 1) & (arg2 == 0))) {
                *p = (*p & ~1);
            } else {
                *p = (*p | 1);
            }
        }
    }
}

