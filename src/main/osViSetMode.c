#include "common.h"

/* identical to osViSetMode in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801002F0 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800627B0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800745F0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021E20 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008140 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800440B0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 disableInterrupts();
s32 __osRestoreInt();
extern void *__osViNext;

/* Makes `mode` the current VI mode: stores it in the VI context (+8), flags the context for update
 * (+0), and copies the mode's control word (mode+4) into the context at +0xC. Restores the interrupt state. */
void osViSetMode(void *mode)
{
  void *modePtr;
  void **modeSlot;
  char *ctx;
  s32 savedInt;
  void *temp_a1;
  savedInt = disableInterrupts();
  ctx = (char *) __osViNext;
  *((void **) (((char *) __osViNext) + 8)) = mode;
  ;
  modeSlot = (void **) (((char *) __osViNext) + 8);
  *((s16 *) (ctx + 0)) = 1;
  modePtr = *modeSlot;
  *((s32 *) (ctx + 0xC)) = (s32) (*((s32 *) (((char *) (*modeSlot)) + 4)));
  __osRestoreInt(savedInt, modePtr);
}
