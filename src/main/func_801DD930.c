#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 gContactEffectSlots;
extern s32 gContactGroupFlags;
extern s32 gContactEffectsEnabled;

/* Zeroes the four slots in each of the six contact-effect groups and their group flags, then clears gContactEffectsEnabled. */ void func_801DD930(void) {
    s32 *flagPtr;
    s32 groupOffset;
    u32 group;
    u32 slot;
    s32 slotOffset;

    group = 0;
    flagPtr = &gContactGroupFlags;
    groupOffset = 0;
    do {
        slot = 0;
        slotOffset = groupOffset;
        do {
            *(s32 *)((u8 *)&gContactEffectSlots + slotOffset) = 0;
            slot++;
            slotOffset += 0x48;
        } while (slot < 4);
        *flagPtr = 0;
        flagPtr++;
        group++;
        groupOffset += 0x124;
    } while (group < 6);
    gContactEffectsEnabled = 0;
}
