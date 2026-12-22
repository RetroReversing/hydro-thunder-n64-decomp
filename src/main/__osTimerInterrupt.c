#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to __osTimerInterrupt in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef struct OSTimer_s {
    struct OSTimer_s *next;
    struct OSTimer_s *prev;
    OSTime interval;
    OSTime value;
    OSMesgQueue *mq;
    OSMesg msg;
} OSTimer;
extern OSTimer *__osTimerList;
extern u32 __osTimerCounter;
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern void __osSetTimerIntr(OSTime);
extern OSTime __osInsertTimer(OSTimer *);
extern void osSendMesg(OSMesgQueue *, OSMesg, s32);

/* Runs on the compare interrupt. Fires every timer whose time has come and reprograms the compare register for the next one. Periodic timers are re-inserted. */
/* Runs on the compare interrupt: fires every timer that is due, reprograms the compare register for the next one, and re-inserts periodic timers. */ void __osTimerInterrupt(void) {
    OSTimer *timer;
    u32 now;
    u32 sinceLast;

    if (__osTimerList->next == __osTimerList) {
        return;
    }
    for (;;) {
        timer = __osTimerList->next;

        if (timer == __osTimerList) {
            __osSetCompare(0);
            __osTimerCounter = 0;
            break;
        }

        now = osGetCount();
        sinceLast = now - __osTimerCounter;
        __osTimerCounter = now;

        if (sinceLast < timer->value) {
            timer->value -= sinceLast;
            __osSetTimerIntr(timer->value);
            break;
        }

        timer->prev->next = timer->next;
        timer->next->prev = timer->prev;
        timer->next = 0;
        timer->prev = 0;

        if (timer->mq != 0) {
            osSendMesg(timer->mq, timer->msg, 0);
        }

        if (timer->interval != 0) {
            timer->value = timer->interval;
            __osInsertTimer(timer);
        }
    }
}

