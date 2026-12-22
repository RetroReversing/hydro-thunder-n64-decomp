#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 __osMotorAccess(void *, s32);
s32 osMotorInit(void *, void *, int);
extern char pakAvailable[];
extern char rumblePakFlags[];
extern char pakMesgQueue[];
extern char rumblePakState[];

/* Initialises the rumble pak on a controller port. On success it stops the motor and clears its flags; on failure it marks the pak unavailable. */ void initRumblePak(s32 port) {
    s32 i;
    s32 slot;
    s32 stateOffset;

    slot = port & 0xFF;
    stateOffset = slot * 0x68;
    if (osMotorInit(pakMesgQueue, rumblePakState + stateOffset, slot) == 0) {
        i = 0;
        do {
            __osMotorAccess(rumblePakState + stateOffset, 0);
            i += 1;
        } while (i < 4);
        rumblePakFlags[port & 0xFF] = rumblePakFlags[port & 0xFF] & 0xFC;
        return;
    }
    pakAvailable[slot] = 0;
}

