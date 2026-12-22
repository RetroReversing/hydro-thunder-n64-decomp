#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 disableInterrupts();
s32 __osRestoreInt();
extern void *__osViNext;

/* Makes `mode` the current VI mode: stores it in the VI context (+8), flags the context for update
 * (+0), and copies the mode's control word (mode+4) into the context at +0xC. Restores the interrupt state. */
void osViSetMode(void *mode)
{
  void *currentMode;
  void **modeSlot;
  char *viCtx;
  s32 savedIntState;
  savedIntState = disableInterrupts();
  viCtx = (char *) __osViNext;
  *((void **) (((char *) __osViNext) + 8)) = mode;
  ;
  modeSlot = (void **) (((char *) __osViNext) + 8);
  *((s16 *) (viCtx + 0)) = 1;
  currentMode = *modeSlot;
  *((s32 *) (viCtx + 0xC)) = (s32) (*((s32 *) (((char *) (*modeSlot)) + 4)));
  __osRestoreInt(savedIntState, currentMode);
}
