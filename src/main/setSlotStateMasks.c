#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern u8 gSlotState;

/* For each of the 13 slots, sets bit 0 of gSlotState when the slot is in activeMask and bit 1 when it is in flagMask. */ void setSlotStateMasks(s32 activeMask, s32 flagMask) {
    s32 slot;
    s32 bit;
    u8 *statePtr;
    s32 activeBit;
    s32 flagBit;

    slot = 0;
    bit = 1;
    do { do { do { do { statePtr = &gSlotState; } while (0); } while (0); } while (0); } while (0);
    do
    {
        activeBit = activeMask & (bit << slot);
        if (activeBit != 0)
        {
            {
                u8 stateValue;
                stateValue = *statePtr | 1;
                do { } while (0);
                *statePtr = stateValue;
            }
            flagBit = flagMask & (bit << slot);
        }
        else
        {
          flagBit = flagMask & (bit << slot);
        }
        slot++;
        if (flagBit != 0)
        {
            *statePtr |= 2;
        }
        statePtr++;
    } while (slot < 13);
}

