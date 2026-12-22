#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void releaseSlotByTag(s32, s32);
void clearSlotFlagByTag(s32, s32);

/* Scales two 0..1 inputs to 0..255 and uses them as tag values for slot group 2:
   releases the slots matching the first value, then clears the flag on the second. */
void releaseTaggedSlots(f32 releaseValue, f32 flagValue) {
    f32 scaledRelease;
    f32 scaledFlag;
    s32 tag;

    scaledRelease = releaseValue * 255.0f;
    if (!(scaledRelease >= 2.1474836e9f)) {
        tag = (s32) scaledRelease;
    } else {
        tag = (s32) (scaledRelease - 2.1474836e9f);
        tag |= 0x80000000;
    }
    releaseSlotByTag(2, tag);
    scaledFlag = flagValue * 255.0f;
    clearSlotFlagByTag(2, (u32) scaledFlag);
}
