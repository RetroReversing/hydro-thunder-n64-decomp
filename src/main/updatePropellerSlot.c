#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to updatePhasePair (matched), with its names changed by decompdecomp */
void func_801D5C88(s32, void *);
void func_801D6008(s32, void *);

/* Updates one propeller slot of the engine's propeller set. When the set has at least two entries and this slot is 0 or 1, it runs both propeller state updates for it. */ void updatePropellerSlot(void *engine) {
    s32 slot;
    s32 propellerId;
    void *propellers;

    propellers = *(void **)((u8 *)engine + 0x10);
    propellerId = *(s32 *)((u8 *)propellers + 0x5C);
    if (*(u16 *)((u8 *)propellers + 0x5A) >= 2U) {
        slot = *(s16 *)((u8 *)propellers + 0x58);
        if (slot >= 0) {
            if (slot < 2) {
                func_801D5C88(propellerId, propellers);
                func_801D6008(propellerId, propellers);
            }
        }
    }
}

