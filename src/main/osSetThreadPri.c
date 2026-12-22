#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to osSetThreadPri in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FF960 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057880 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A1B0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021130 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D4D0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043470 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSetThreadPri in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osEnqueueAndYield();
s32 __osEnqueueThread();
s32 disableInterrupts();
s32 __osRestoreInt();
s32 __osDequeueThread();
extern void *__osRunQueue;
extern void *__osRunningThread;
static inline s32 *inline_fn(int arg0)
{
  return (s32 *) (((char *) __osRunQueue) + arg0);
}

/* Sets a thread's priority (NULL means the running thread); requeues it if it is waiting, and yields if a higher-priority thread is now ready. */ void osSetThreadPri(void *arg0, s32 arg1)
{
  int notRunning;
  s32 savedInt;
  arg0 = arg0;
  savedInt = disableInterrupts();
  if (arg0 == NULL)
  {
    arg0 = __osRunningThread;
  }
  if ((*((s32 *) (((char *) arg0) + 4))) != arg1)
  {
    notRunning = arg0 != __osRunningThread;
    *((s32 *) (((char *) arg0) + 4)) = arg1;
    if (notRunning && ((*((u16 *) (((char *) arg0) + 0x10))) != 1))
    {
      __osDequeueThread(*((s32 *) (((char *) arg0) + 8)), arg0);
      __osEnqueueThread(*((s32 *) (((char *) arg0) + 8)), arg0);
    }
    if ((*((s32 *) (((char *) __osRunningThread) + 4))) < (*inline_fn(4)))
    {
      *((s16 *) (((char *) __osRunningThread) + 0x10)) = 2;
      __osEnqueueAndYield(&__osRunQueue);
    }
  }
  __osRestoreInt(savedInt);
}

