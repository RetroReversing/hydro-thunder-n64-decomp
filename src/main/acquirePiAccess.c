#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to acquireContAccess (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009D074 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800C2A64 in AIDYN_CHRONICLES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8003F464 in PENNY RACERS (matched), with its names changed by decompdecomp */
/* identical to func_8003DA04 (matched), with its names changed by decompdecomp */
s32 func_80033A90();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_800A39A0;
extern char D_80067C70[];
extern char D_800677A8[];
extern char D_800B6FF8[];

extern s32 __osPiAccessQueueEnabled;
extern char __osPiAccessQueue[];
extern char D_802A4C60[];

/* Creates the PI access queue on first use, then waits for the queue's message, which grants access to the cartridge bus. */ void acquirePiAccess(void)
{
    s32 msg;

    if (__osPiAccessQueueEnabled == 0) {
        __osPiAccessQueueEnabled = 1;
        osCreateMesgQueue(__osPiAccessQueue, D_802A4C60, 1);
        osSendMesg(__osPiAccessQueue, 0, 0);
    }
    osRecvMesg(__osPiAccessQueue, &msg, 1);
}

