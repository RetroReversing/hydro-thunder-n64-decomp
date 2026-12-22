#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern void func_8020CC80(void);
extern void resetPoolsForMemSize(s32);
extern void Amemset(void *, s32, s32);
extern u32 osMemSize;
extern s32 poolAEntryCount;
extern s32 poolBEntryCount;
extern s32 poolAStart;
extern s32 poolAEnd;
extern s32 poolBStart;
extern s32 poolBEnd;

/* Sets up the two memory pools for the current RAM size: the larger layout is used when osMemSize is above 4 MB (expansion pak). Rebuilds the size tables, sizes both pools, then clears them. */ /* Sets up the two memory pools for the current RAM size: the larger layout is used when osMemSize is above 4 MB (expansion pak). Sizes both pools, clears them and then rebuilds the lookup tables. */ void initDynamicPools(void) {
    s32 poolABytes;
    s32 poolBEndAddr;
    s32 poolABase;
    s32 poolBCount;
    s32 poolBBase;
    s32 *poolAEndPtr;

    func_8020CC80();
    if (osMemSize > 0x400000U) {
        poolABase = 0x805AC000;
        poolBBase = 0x80657E00;
        poolAEntryCount = 0x1770;
        poolBCount = 0x200;
    } else {
        poolABase = 0x8015E400;
        poolBBase = 0x801A4900;
        poolAEntryCount = 0xBB8;
        poolBCount = 0xA0;
    }
    poolBEntryCount = poolBCount;
    poolAStart = poolABase;
    poolBStart = poolBBase;
    resetPoolsForMemSize(poolABase);
    poolABytes = poolAEntryCount * 0x10;
    poolBEndAddr = poolBStart + (poolBEntryCount << 6);
    poolAEndPtr = &poolAEnd;
    *poolAEndPtr = poolAStart + poolABytes;
    poolBEnd = poolBEndAddr;
    Amemset((void *)poolAStart, 0, poolABytes);
    Amemset((void *)*poolAEndPtr, 0, poolAEntryCount * 0x10);
}

