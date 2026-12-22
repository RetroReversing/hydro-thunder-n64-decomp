#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8000A280 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern unsigned char __osContLastCmd;
s32 osRecvMesg();
s32 __osPackReadData();
s32 __osSiRawStartDma();
s32 acquireContAccess();
s32 signalContAccessQueue();
extern char D_802A7598[];
extern char D_80020110[];

/* Starts a controller-status read over SI DMA. If the last PIF command was not already a read, it first packs the read command and waits for the DMA message on msgQueue. */ s32 osContStartReadData(s32 msgQueue) {
    s32 result;

    acquireContAccess();
    if (__osContLastCmd != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, (char *)D_802A7598 + 0x11C8);
        osRecvMesg(msgQueue, 0, 1);
    }
    result = __osSiRawStartDma(0, (char *)D_802A7598 + 0x11C8);
    __osContLastCmd = 1U;
    signalContAccessQueue();
    return result;
}

