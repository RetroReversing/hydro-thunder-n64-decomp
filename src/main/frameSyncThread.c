#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void osCreateMesgQueue(void *, s32, s32);
s32 osRecvMesg(void *, void *, s32);
void osViSetEvent(s32, s32, s16);
s32 osSendMesg(void *, s32, s32);
extern volatile s32 retraceCount;
extern void (*frameCallback)(void);
extern char viRetraceQueue[];
extern char frameDoneQueue[];
extern char viRetraceMsgBuf[];
extern char frameDoneMsgBuf[];

/* Frame sync loop: waits for each vertical retrace, counts it, signals the frame-done queue, and runs the frame callback if one is set. Never returns. */ void frameSyncThread(void) {
    osCreateMesgQueue(viRetraceQueue, (s32) viRetraceMsgBuf, 1);
    osViSetEvent((s32) viRetraceQueue, 0, 1);
    osCreateMesgQueue(frameDoneQueue, (s32) frameDoneMsgBuf, 1);
    for (;;) {
        osRecvMesg(viRetraceQueue, NULL, 1);
        retraceCount += 1;
        retraceCount;
        osSendMesg(frameDoneQueue, 0, 0);
        if (frameCallback != NULL) {
            frameCallback();
        }
    }
}

