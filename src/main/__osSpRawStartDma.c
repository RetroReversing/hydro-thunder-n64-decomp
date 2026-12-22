#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to __osSpRawStartDma in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80105730 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077BA0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800284E0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A08B0 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D360 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044FE0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047A80 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042370 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CC50 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051590 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80194340 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800595B0 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C3280 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800634C0 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A92C0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 __osSpGetStatus(void);
s32 osVirtualToPhysical(s32);

/* Starts a raw SP DMA: sets the SP and RDRAM addresses and writes the transfer length (size - 1) to the register chosen by the direction. Returns -1 if the DMA engine is busy. */ s32 __osSpRawStartDma(s32 dmaDirection, u32 spAddr, s32 dramAddr, u32 size) {
    volatile u32 *lengthReg;
    if (__osSpGetStatus())
        return -1;
    *(volatile u32 *)0xA4040000 = spAddr;
    *(volatile u32 *)0xA4040004 = osVirtualToPhysical(dramAddr);
    switch (dmaDirection) {
        case 1: lengthReg = (volatile u32 *)0xA4040008; break;
        case 0: lengthReg = (volatile u32 *)0xA404000C; break;
    default: lengthReg = (volatile u32 *)0xA4040008; break;
        }
    *lengthReg = size - 1;
    return 0;
}

