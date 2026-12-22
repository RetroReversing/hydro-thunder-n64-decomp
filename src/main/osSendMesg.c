#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to osSendMesg in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FF830 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800576F0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A080 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020A10 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D360 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800422A0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef void *OSMesg;
typedef struct OSThread_s OSThread;
struct OSThread_s { struct OSThread_s *next; s32 priority; struct OSThread_s **queue; struct OSThread_s *tlnext; u16 state; };
typedef struct OSMesgQueue_s {
    OSThread    *mtqueue;
    OSThread    *fullqueue;
    s32          validCount;
    s32          first;
    s32          msgCount;
    OSMesg      *msg;
} OSMesgQueue;

extern OSThread *__osRunningThread;
extern u32 disableInterrupts(void);
extern void __osRestoreInt(u32);
extern void __osEnqueueAndYield(OSThread **);
extern OSThread *__osPopThread(OSThread **);
extern void osStartThread(OSThread *);

/* Sends msg to mq. If the queue is full, OS_MESG_BLOCK (flags == 1) sleeps the
 * running thread until there is room; otherwise returns -1. Wakes a thread
 * waiting to receive. Returns 0 on success. */
/* Sends msg to mq: if the queue is full, blocks the running thread (flags == 1) or returns -1; wakes a thread waiting to receive and returns 0 on success. */ /* Sends a message to a queue, blocking or failing when it is full, and wakes a waiting receiver. */ s32 osSendMesg(OSMesgQueue* mq, OSMesg msg, s32 flags) {
    register u32 saveMask;
    register s32 writeIndex;

    saveMask = disableInterrupts();

    while ((((  mq  )->validCount)  >= ( mq )->msgCount) ) {
        if (flags == 1 ) {
            __osRunningThread->state = (1 << 3) ;
            __osEnqueueAndYield(&mq->fullqueue);
        } else {
            __osRestoreInt(saveMask);
            return -1;
        }
    }

    writeIndex = (mq->first + mq->validCount) % mq->msgCount;
    mq->msg[writeIndex] = msg;
    mq->validCount++;

    if (mq->mtqueue->next != 0 ) {
        osStartThread(__osPopThread(&mq->mtqueue));
    }

    __osRestoreInt(saveMask);
    return 0;
}

