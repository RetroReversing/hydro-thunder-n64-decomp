#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to __osInsertTimer in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80107DA8 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E868 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A678 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021838 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004690 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043AC0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B65A0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *mtqueue; void *fullqueue; s32 validCount; s32 first; s32 msgCount; OSMesg *msg; } OSMesgQueue;
typedef struct OSTimer_s { struct OSTimer_s *next; struct OSTimer_s *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; } OSTimer;
extern OSTimer *__osTimerList;
extern u32 disableInterrupts(void);
extern void __osRestoreInt(u32);

/* Inserts timer t into the sorted timer list __osTimerList (a circular list with a sentinel
 * head). Each entry's value is the delay after the previous one, so t->value is made
 * relative to the entries before it. Returns the relative delay stored in t. Interrupts
 * are masked around the list update. */
/* Inserts a timer into the sorted libultra timer list with its delay made relative to the preceding entries; returns that relative delay. */ OSTime __osInsertTimer(OSTimer* timer) {
    OSTimer* entry;
    OSTime relDelay;
    u32 savedMask = disableInterrupts();

    entry = __osTimerList->next;
    relDelay = timer->value;
    for (; entry != __osTimerList && relDelay > entry->value; entry = entry->next) {
        relDelay -= entry->value;
    }

    timer->value = relDelay;

    if (entry != __osTimerList) {
        entry->value -= relDelay;
    }

    timer->next = entry;
    timer->prev = entry->prev;
    entry->prev->next = timer;
    entry->prev = timer;
    __osRestoreInt(savedMask);
    return relDelay;
}

