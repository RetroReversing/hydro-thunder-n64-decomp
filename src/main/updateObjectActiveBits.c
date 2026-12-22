#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 *gObjectFlagPtrs[];

/* Sets bit 0 of every registered object's flags to 1 when invert and active agree (both zero or both nonzero), and clears it otherwise. Skips empty slots in gObjectFlagPtrs. */ void updateObjectActiveBits(s32 unused, s32 invert, s32 active) {
    u32 objIndex;
    s32 *flags;
    if (invert == 0) {
        if (active != 0) {
            for (objIndex = 0; objIndex < 0x40; objIndex++) {
                flags = gObjectFlagPtrs[objIndex];
                if (flags != NULL) {
                    *flags &= ~1;
                }
            }
        } else {
            for (objIndex = 0; objIndex < 0x40; objIndex++) {
                flags = gObjectFlagPtrs[objIndex];
                if (flags != NULL) {
                    *flags |= 1;
                }
            }
        }
    } else {
        if (active != 0) {
            for (objIndex = 0; objIndex < 0x40; objIndex++) {
                flags = gObjectFlagPtrs[objIndex];
                if (flags != NULL) {
                    *flags |= 1;
                }
            }
        } else {
            for (objIndex = 0; objIndex < 0x40; objIndex++) {
                flags = gObjectFlagPtrs[objIndex];
                if (flags != NULL) {
                    *flags &= ~1;
                }
            }
        }
    }
}
