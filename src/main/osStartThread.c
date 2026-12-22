#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to osStartThread in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057950 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021200 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004340 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043540 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef s32 OSPri;
typedef s32 OSId;

typedef struct OSThread_s {
    struct OSThread_s    *next;
    OSPri                 priority;
    struct OSThread_s   **queue;
    struct OSThread_s    *tlnext;
    u16                   state;
    u16                   flags;
    OSId                  id;
    int                   fp;
    void                 *thprof;
    u8                    context[0x1A0];
} OSThread;

extern OSThread *__osRunningThread;
extern OSThread *__osRunQueue;
u32 disableInterrupts(void);
void __osRestoreInt(u32);
void __osEnqueueAndYield(OSThread **);
void __osEnqueueThread(OSThread **, OSThread *);
OSThread *__osPopThread(OSThread **);
void __osDispatchThread(void);

/* Makes a thread runnable. A stopped thread goes straight onto the run queue; a
   thread that is waiting on a queue is moved to the run queue. If the running
   thread has lower priority than the new head of the run queue, it is preempted.
   Runs with interrupts disabled. */
void osStartThread(OSThread *thread) {
    register u32 savedIntMask = disableInterrupts();

    switch (thread->state) {
        case (1 << 3):
            thread->state = (1 << 1);
            __osEnqueueThread(&__osRunQueue, thread);
            break;
        case (1 << 0):
            if (thread->queue == 0 || thread->queue == &__osRunQueue) {
                thread->state = (1 << 1);
                __osEnqueueThread(&__osRunQueue, thread);
            } else {
                thread->state = (1 << 3);
                __osEnqueueThread(thread->queue, thread);
                __osEnqueueThread(&__osRunQueue, __osPopThread(thread->queue));
            }
            break;
    }

    if (__osRunningThread == 0) {
        __osDispatchThread();
    } else if (__osRunningThread->priority < __osRunQueue->priority) {
        __osRunningThread->state = (1 << 1);
        __osEnqueueAndYield(&__osRunQueue);
    }

    __osRestoreInt(savedIntMask);
}

