#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 setPairHandlers(void *, void *, void *, void *, s32);
extern s32 gByteFlagTable;
extern s32 checkPairOvertake;
extern s32 resolveRacerPair;
extern s32 advanceAttachedChild;

/* Registers the racer pair callbacks and the 256-byte pair flag table. */ void func_801E1618(void) {
    setPairHandlers(&checkPairOvertake, &resolveRacerPair, &advanceAttachedChild, &gByteFlagTable, 0x100);
}
