#include "common.h"

/* identical to osYieldThread in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010C630 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E970 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077CC0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021420 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D6A0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077810 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800436A0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095C90 in V-RALLY (matched), with its names changed by decompdecomp */

s32 __osEnqueueAndYield();
s32 disableInterrupts();
s32 __osRestoreInt();
extern char __osRunQueue[];
extern void *__osRunningThread;
static inline char *inline_fn()
{
  return ((char *) __osRunningThread) + 0x10;
}

void osYieldThread(void)
{
  int new_var;
  s32 temp_s0;
  temp_s0 = disableInterrupts();
  new_var = 2;
  *((s16 *) inline_fn()) = new_var;
  __osEnqueueAndYield(&__osRunQueue, 2);
  __osRestoreInt(temp_s0);
}
