#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 func_801AEDC4(void *, void *, s32 *, s32 *);
s32 setStickInputs(void *, s32, f32, s32);
extern char effectSlots[];

/* Updates effect slot slotIndex while its active flag (+0xEC) is set: clears +0x138, runs the vehicle update on the slot's two blocks, then the emitter update scaled by scale. */ void updateEffectSlot(s32 slotIndex, f32 scale) {
    s32 outA;
    s32 outB;
    char *slot;

    slot = effectSlots + slotIndex * 816;
    if (*(s32 *)(slot + 0xEC) != 0) {
        *(s32 *)(slot + 0x138) = 0;
        func_801AEDC4(slot + 0xE4, slot + 0x64, &outA, &outB);
        setStickInputs(slot + 0x2C, outA, scale, 0);
    }
}

