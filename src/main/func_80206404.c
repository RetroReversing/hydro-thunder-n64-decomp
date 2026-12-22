#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 sFlagMasks;
extern s32 sFlagValues;

/* Walks the sFlagMasks table and ORs together the sFlagValues entries whose mask bits are set in flags. */ s32 func_80206404(s32 flags) {
    s32 *entry;
    s32 byteOffset;
    s32 result;
    s32 mask;

    result = 0;
    if (sFlagMasks != 0) {
        entry = &sFlagMasks;
        byteOffset = 0;
        mask = *entry;
        do {
            entry += 2;
            if (flags & mask) {
                result |= *(s32 *)((u8 *)&sFlagValues + byteOffset);
            }
            mask = *entry;
            byteOffset += 8;
        } while (mask != 0);
    }
    return result;
}
