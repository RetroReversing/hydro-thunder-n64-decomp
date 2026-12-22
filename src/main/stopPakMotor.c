#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 __osMotorAccess(void *, s32);
extern char rumblePakFlags[];
extern char rumblePakState[];

/* Stops the rumble motor on a controller pak slot and clears that slot's bit 0 in rumblePakFlags. */ void stopPakMotor(s32 slot) {
    s32 i;
    s32 slotOffset;
    char *slotState;

    i = 0;
    slotOffset = (slot & 0xFF) * 0x68;
    do {
        slotState = rumblePakState + slotOffset;
        __osMotorAccess(slotState, 0);
        i += 1;
    } while (i < 4);
    rumblePakFlags[slot & 0xFF] = rumblePakFlags[slot & 0xFF] & 0xFE;
}
