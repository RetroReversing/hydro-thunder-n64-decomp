#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to osPiStartDma in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005C0B0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000BC20 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osPiGetCmdQueue();
s32 osSendMesg();
s32 osJamMesg();
extern s32 __osPiDevMgr;

/* Fills in a PI DMA request message (type, priority, device and DRAM addresses, size, handle) and
 * queues it on the PI command queue: a jam for high-priority requests (priority 1), a send
 * otherwise. Direction 0 is a read from the cartridge, anything else a write. Returns -1 when the
 * PI manager is not initialised. */
/* Fills in a PI DMA request message and queues it on the PI command queue (jam for priority 1, send otherwise); returns -1 when the PI manager is not initialised. */ s32 osPiStartDma(u8 *msg, s32 priority, s32 direction, s32 devAddr, s32 dramAddr, s32 size, s32 handle) {
    s16 msgType;

    if (__osPiDevMgr == 0) {
        return -1;
    }
    msgType = 0xC;
    if (direction == 0) {
        msgType = 0xB;
    }
    *(s16 *)msg = msgType;
    *(s8 *)(msg + 2) = priority;
    *(s32 *)(msg + 4) = handle;
    *(s32 *)(msg + 8) = dramAddr;
    *(s32 *)(msg + 0xC) = devAddr;
    *(s32 *)(msg + 0x10) = size;
    *(s32 *)(msg + 0x14) = 0;
    if (priority != 1) {
        return osSendMesg(osPiGetCmdQueue(dramAddr), msg, 0);
    }
    return osJamMesg(osPiGetCmdQueue(dramAddr), msg, 0);
}

