#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to osViBlack in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801003E0 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80062B40 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074690 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022340 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008690 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044620 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B2E90 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 disableInterrupts(s32 a0);
void __osRestoreInt(s32 a0);
extern u16 *__osViNext;

/* Turns the VI blank bit (0x20 in the VI control word at __osViNext) on when
 * active is non-zero, off otherwise. Interrupts are disabled around the update. */
/* Turns the VI blank bit on or off in the VI control word, with interrupts disabled around the update. */ void osViBlack(s32 active)
{
    s32 saved_int;
    u16 *ctrl;

    saved_int = disableInterrupts(active);
    if (active & 0xFF) {
        ctrl = __osViNext;
        *ctrl = *ctrl | 0x20;
    } else {
        ctrl = __osViNext;
        *ctrl = *ctrl & 0xFFDF;
    }
    __osRestoreInt(saved_int);
}

