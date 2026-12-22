#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern u32 gActiveEffectSlotCount;
extern void *activeEffectSlots[];
extern char effectSlots[];
extern char D_802C4CE0[];

void func_801AFC28();
s32 updateEffectSlotInputs();
s32 func_801AFC30();
s32 func_801AFE48();

/* Runs each queued effect slot once per frame: skips slots whose bit 0 flag is set, otherwise dispatches to the handler for the slot's type byte (types 1, 2, 3, 5; type 4 does nothing). */ void updateEffectSlots(void) {
    s32 slotOffset;
    s32 slotIndex;
    s32 slotType;
    u32 i;

    
    for (i = 0; i < gActiveEffectSlotCount; i += 1) {

            slotIndex = *(u16 *)((u8 *)activeEffectSlots[i] + 4);
            slotOffset = slotIndex * 0x330;
            if (!(*(s32 *)(effectSlots + slotOffset) & 1)) {
                slotType = *(u8 *)(D_802C4CE0 + slotOffset);
                switch (slotType) {
                case 4:
                    break;
                case 1:
                    updateEffectSlotInputs(slotIndex);
                    break;
                case 2:
                    func_801AFC28();
                    break;
                case 3:
                    func_801AFC30(slotIndex);
                    break;
                case 5:
                    func_801AFE48(slotIndex);
                    break;
                }
            }
}
}
