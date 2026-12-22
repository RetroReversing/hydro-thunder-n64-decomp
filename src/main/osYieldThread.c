#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 __osEnqueueAndYield();
s32 disableInterrupts();
s32 __osRestoreInt();
extern char __osRunQueue[];
extern void *__osRunningThread;

/* Address of the running thread's state halfword (OSThread offset 0x10). */
static inline char *runningThreadStateField()
{
  return ((char *) __osRunningThread) + 0x10;
}

/* Yields the running thread: marks it runnable, re-queues it, then restores the saved interrupt state. */
void osYieldThread(void)
{
  int newState;
  s32 savedInt;
  savedInt = disableInterrupts();
  newState = 2;
  *((s16 *) runningThreadStateField()) = newState;
  __osEnqueueAndYield(&__osRunQueue, 2);
  __osRestoreInt(savedInt);
}

