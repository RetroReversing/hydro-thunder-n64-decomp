#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 *gSharedFlagsPtr;

/* Sets bit 0x2 in the shared flags word when enable is nonzero, otherwise clears it; does nothing if the pointer is NULL. */ void func_801B828C(s32 unused0, s32 unused1, s32 enable) {
    s32 *flags;
    s32 newFlags;
    s32 oldFlags;

    flags = gSharedFlagsPtr;
    if (flags == NULL) {
        return;
    }
    if (enable != 0) {
        newFlags = *flags | 2;
    } else {
        oldFlags = *flags;
        if (!(oldFlags & 2)) {
            return;
        }
        newFlags = oldFlags ^ 2;
    }
    *flags = newFlags;
}
