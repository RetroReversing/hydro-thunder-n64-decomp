#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
static __inline__ s32 __repair_inline(s32 a) { return a; }
/* Marks an effect active or inactive: sets or clears bit 0x2 of the state word at +0x50 and bit 0x4 of the effect's flags. */
void setEffectActive(s32 *effect, s32 active) {

    if (active != 0) {
        s32 flags;
        s32 *stateWord;
        stateWord = *(s32 **)((u8 *)effect + 0x50);
        *stateWord |= 2;
        flags = *effect | 4;
        *effect = flags;
    } else {
        s32 flags;
        s32 *stateWord;
        stateWord = *(s32 **)((u8 *)effect + 0x50);
        if (*stateWord & 2) {
            *stateWord ^= 2;
        }
        flags = __repair_inline(*effect);
        if (!(flags & 4)) {
            return;
        }
        flags ^= 4;
        *effect = flags;
    }
}

