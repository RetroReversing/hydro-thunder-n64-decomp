#include "common.h"

s32 func_801D86DC(void *);
s32 func_801D879C();
s32 func_801D87C4();
s32 func_801D87EC();
extern s32 gControllerSlotTable;
extern s32 D_80279E8C;
extern s32 D_80279E90;
extern s32 D_80279E94;

/* Clamps index to 0..4, resets its slot record in gControllerSlotTable, stores three controller reads in it, and returns the slot number (index + 20). */ s32 setupControllerSlot(u32 index) {
    s32 slotOffset;
    u32 slot;

    slot = index;
    if (slot >= 5U) {
        slot = 4;
    }
    slot += 0x14;
    slotOffset = slot * 0x18;
    func_801D86DC(slotOffset + (u8 *)&gControllerSlotTable);
    *(s32 *)((u8 *)&D_80279E8C + slotOffset) = func_801D879C();
    *(s32 *)((u8 *)&D_80279E90 + slotOffset) = func_801D87C4();
    *(s32 *)((u8 *)&D_80279E94 + slotOffset) = func_801D87EC();
    return slot;
}
