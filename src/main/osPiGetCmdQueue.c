#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to osPiGetCmdQueue in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80109590 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064AE0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800747E0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026BF0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800135A0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074BA0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046760 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A11D0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BAEC0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCommandQueuePtr in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 __osPiDevMgr;
extern s32 __osPiCmdQueue;

/* Returns the PI command queue, or NULL if the PI device manager is not initialised. */ /* Returns the PI command queue, or NULL (0) if the PI manager has not been initialised. */ s32 osPiGetCmdQueue(void)
{
  s32 devMgr;

  devMgr = __osPiDevMgr;
  if (devMgr == 0)
  {
    return 0;
  }
  return __osPiCmdQueue;
}

