#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_800E4E30 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A5630 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010F760 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800692B0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007ADF0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BE30 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0810 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D3F0 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045070 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047B10 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B940 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4970 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80056FE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801950B0 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E7B0 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C2EC0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064B80 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9350 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 isSiBusy(void);
/* Reads the word at addr through the uncached segment into *out, unless the serial interface is busy (returns -1 then, 0 on success). */ s32 func_802500B0(s32 addr, s32 *out) {
    if (isSiBusy() != 0) return -1;
    *out = *(volatile s32 *)((u32)addr | 0xA0000000U);
    return 0;
}
