#include "common.h"

/* identical to func_800E4E80 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A5680 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010F7B0 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069300 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007AE40 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BE80 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0860 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D440 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800450C0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047B60 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042320 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A49C0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057050 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80195100 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E820 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C2F30 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064BF0 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A93A0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80251C40(void);

s32 func_800A9350(u32 devAddr, u32 *data) {
    if (func_80251C40()) {
        return -1;
    }
    *data = *(volatile u32 *)(devAddr | 0xA0000000);
    return 0;
}

s32 func_80250100(u32 devAddr, u32 data) {
    if (func_80251C40()) {
        return -1;
    }
    *(volatile u32 *)(devAddr | 0xA0000000) = data;
    return 0;
}
