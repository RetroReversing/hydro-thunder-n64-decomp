#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void dispatchTypedEntryAlt(void);
extern void *sActiveEntry;

/* Dispatches an entry only when no other entry is active. It marks the entry as active, dispatches it as type 14 with its own type code restored afterwards, and sets bit 0x100000 in its flags. Returns 0. */ s32 dispatchEntryIfIdle(void *entry) {
    u16 savedType;

    if (sActiveEntry == NULL) {
        savedType = *(u16 *) ((u8 *) entry + 0xA);
        sActiveEntry = entry;
        *(u16 *) ((u8 *) entry + 0xA) = 0xE;
        dispatchTypedEntryAlt();
        *(u16 *) ((u8 *) entry + 0xA) = savedType;
        *(s32 *) entry = *(s32 *) entry | 0x100000;
    }
    return 0;
}
