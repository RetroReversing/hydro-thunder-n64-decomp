#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void osCreateMesgQueue(void *, s32, s32);
s32 osRecvMesg(void *, void *, s32);
s32 pumpDmaQueue(void);
s32 osSendMesg(s32, s32, s32);
extern s8 gDmaBusy;
extern s32 gDmaDoneQueue;
extern s32 D_802B4388;
extern s32 D_802CA26C;
extern s32 D_802CA818;

/* Thread body for the PI DMA worker: waits on gDmaDoneQueue, starts the next transfer, and when the queue drains it clears gDmaBusy and sends the reply message. */ void dmaThreadLoop(void) {
    s8 *busyFlag;
    s32 replyMsg;

    osCreateMesgQueue(&D_802CA818, (s32) &D_802B4388, 8);
    osCreateMesgQueue(&gDmaDoneQueue, (s32) &D_802CA26C, 1);
    {
        s8 *q = &gDmaBusy;
        *q = 0;
        busyFlag = q;
    }
    for (;;) {
        osRecvMesg(&gDmaDoneQueue, NULL, 1);
        if (pumpDmaQueue() & 0xFF) {
            continue;
        }
        replyMsg = *(s32 *)(busyFlag + 0xC);
        *busyFlag = 0;
        osSendMesg(replyMsg, 0, 1);
    }
}

