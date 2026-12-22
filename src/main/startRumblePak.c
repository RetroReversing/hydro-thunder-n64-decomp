#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 __osMotorAccess(void *, s32);
extern u8 rumblePakFlags[];
extern u8 rumblePakState[];

/* Turns the rumble motor on for pak slot channel and sets flag bits 0 and 1 on it. */
void startRumblePak(s32 channel) {
    u8 slot;
    slot = channel & 0xFF;
    __osMotorAccess(rumblePakState + slot * 0x68, 1);
    rumblePakFlags[slot] = rumblePakFlags[slot] | 3;
}
