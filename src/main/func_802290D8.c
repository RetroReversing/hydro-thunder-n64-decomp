#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
/* ORs the button bits of every player's pad slot, up to gMenuResult players, into one mask. */ extern s32 gMenuResult; extern u16 gPadButtons; s32 func_802290D8(void) { s32 playerCount; s32 buttons; s32 index; u16 *padPtr; s32 pad[2]; index=0; buttons=0; playerCount=gMenuResult; if(playerCount>0) { padPtr=&gPadButtons; loop: { index++; buttons |= *padPtr; padPtr++; } if (index<playerCount) goto loop; } return buttons; }
