#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern u32 gActiveEffectSlotCount;
extern void *activeEffectSlots;

/* Finds the first live effect slot of kind 2 whose id (+0x62) matches id, stores its u16 at +4 in *outValue, and returns 1; returns 0 if none match. */ s32 findActiveEffectSlot(s32 id, s32 *outValue) {
    u32 index;
    void *slot;

    
    for (index = 0; index < gActiveEffectSlotCount; index += 1) {

            slot = ((void **)&activeEffectSlots)[index];
            if (!(*(u32 *)slot & 1) && (*((u8 *)slot + 0x61) == 2) && (*((u8 *)slot + 0x62) == id)) {
                *outValue = *(u16 *)((u8 *)slot + 4);
                return 1;
            }
}
    return 0;
}

