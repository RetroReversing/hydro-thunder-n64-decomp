#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 D_80264098;
extern s32 D_80264138;
extern s32 sSlotResetPending;
extern s32 gHudHasItem;
extern s32 D_80289CD8;
extern s32 D_80289CDC;
extern s32 gMenuChoice;
extern s32 D_80289CEC;
extern s32 gHudSelectedSlot;
extern s32 D_80289CF4;
extern s32 D_80289CFC;
extern s32 gMemoryTier;
/* Clears the HUD item, slot and menu selection state to defaults, and sets two tier-dependent table entries from gMemoryTier. Returns 1. */ s32 resetHudState(void)
{
 { sSlotResetPending = 0; gHudHasItem = 0; D_80289CD8 = 0; D_80289CDC = 0; gMenuChoice = 2; D_80289CEC = 0; gHudSelectedSlot = 0; D_80289CF4 = 0; D_80289CFC = 0; D_80264098 = gMemoryTier - 1; D_80264138 = gMemoryTier - 2; }
  return 1;
}

