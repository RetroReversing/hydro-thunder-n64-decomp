#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 sSlotTimeScale;

/* Stores the time scale for one sound slot. rawScale is scaled by 12288/240; slot 0xFF uses entry 8. */
void setSlotTimeScale(s32 rawScale, s32 slot) {
    unsigned int index = slot;

    if ((index & 255) == 255) {
        index = 8;
    }
    *((s32 *)((s8 *)&sSlotTimeScale + ((index & 255) * 4))) = (((unsigned) rawScale << 3) * 3 << 9) / 240;
}
