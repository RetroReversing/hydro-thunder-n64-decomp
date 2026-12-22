#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to __osEPiRawReadIo in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osEPiRawReadIo in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B8E0 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076EF0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026C10 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009AA50 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A850 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043C30 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to piReadDomainWord in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 gPiDomainCache[];
extern s32 D_A0000000;
/* Waits for PI DMA idle, reprograms the PI timing registers for the device's domain if they differ from the cached values, then reads one word from cart space. */ /* Waits for PI DMA idle, syncs the device's PI domain timing, then reads a word from cart space at dev->address | offset. */ s32 __osEPiRawReadIo(u8 *dev, s32 offset, s32 *outWord) {
    u8 *cacheEntry;
    u8 *cachedTiming;
    s32 domainIdx;
    s32 *var_v0;

    if (*(vu32 *)0xA4600010 & 3) {
        do {
        } while (*(vu32 *)0xA4600010 & 3);
    }
    domainIdx = dev[9];
    cachedTiming = (u8 *)gPiDomainCache[domainIdx];
    if (cachedTiming[4] != dev[4]) {
        cacheEntry = cachedTiming;
        if (domainIdx == 0) {
            if (cacheEntry[5] != dev[5]) {
                *(vu32 *)0xA4600014 = dev[5];
            }
            if (cacheEntry[6] != dev[6]) {
                *(vu32 *)0xA460001C = dev[6];
            }
            if (cacheEntry[7] != dev[7]) {
                *(vu32 *)0xA4600020 = dev[7];
            }
            if (cacheEntry[8] != dev[8]) {
                *(vu32 *)0xA4600018 = dev[8];
            }
        } else {
            if (cacheEntry[5] != dev[5]) {
                *(vu32 *)0xA4600024 = dev[5];
            }
            if (cacheEntry[6] != dev[6]) {
                *(vu32 *)0xA460002C = dev[6];
            }
            if (cacheEntry[7] != dev[7]) {
                *(vu32 *)0xA4600030 = dev[7];
            }
            if (cacheEntry[8] != dev[8]) {
                *(vu32 *)0xA4600028 = dev[8];
            }
        }
        cacheEntry[4] = dev[4];
        cacheEntry[5] = dev[5];
        cacheEntry[6] = dev[6];
        cacheEntry[7] = dev[7];
        cacheEntry[8] = dev[8];
    }
    *outWord = *(s32 *)((*(s32 *)(dev + 0xC) | offset | 0xA0000000));
    return 0;
}
