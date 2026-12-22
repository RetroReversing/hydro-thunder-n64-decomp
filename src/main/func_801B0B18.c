#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
extern f32 getCourseEffectBase(void);
extern void setEffectSlotParams(u16);
extern f32 getBoundsLinkValue(void);
extern void advanceRandomFloat(s32, s32);
extern f32 effectSlotStep;
extern u32 gActiveEffectSlotCount;
extern u8 effectSlotTable;
extern void *activeEffectSlots;

/* Gives each inactive active-effect its slot in effectSlotTable, spaced by effectSlotStep, and fills in the slot's base values. */
void func_801B0B18(void) {
    f32 zero;
    f32 offset;
    u32 i;
    u8 *effect;
    u8 *slot;
    u8 *slotTable;
    void **effectPtr;

    advanceRandomFloat(0, 0);
    offset = 0.0f;
    zero = offset;
    i = 0;
    if (gActiveEffectSlotCount > i) {
        slotTable = &effectSlotTable;
        effectPtr = (void **)&activeEffectSlots;
        do {
            effect = *effectPtr;
            if (!(*(s32 *)effect & 1)) {
                slot = (void *) (((effect[0x63] * 7) * 4) + (s32) slotTable);
                *(f32 *)(slot + 0xC) = offset;
                *(f32 *)(slot + 0x8) = zero;
                *(f32 *)(slot + 0x14) = (f32)(getCourseEffectBase() + *(f32 *)(slot + 0xC) + *(f32 *)(slot + 0x8));
                *(f32 *)(slot + 0x4) = getBoundsLinkValue();
                setEffectSlotParams(*(u16 *)(effect + 4));
                offset += effectSlotStep;
            }
            effectPtr++;
            i += 1;
        } while (i < gActiveEffectSlotCount);
    }
}

