#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern void resetEffectState(void *);
extern void registerEffectSlots(s32, s32);
extern s32 allocZeroed(s32);

/* Allocates a 0x5C-byte effect state on obj, registers its slots, and resets its flags. */ void func_801AD108(void *obj, s32 slotParam) {
    s32 state;

    state = allocZeroed(0x5C);
    if (state != 0) {
        registerEffectSlots(state + 0xC, slotParam);
        *(s32 *)((u8 *)obj + 0x43C) = state;
        resetEffectState(obj);
    }
}

