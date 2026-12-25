extern s32 setPairHandlers(void *, void *, void *, void *, s32);
extern s32 gByteFlagTable;
extern s32 checkPairOvertake;
extern s32 resolveRacerPair;
extern s32 advanceAttachedChild;

/* Registers the racer pair callbacks and the 256-byte pair flag table. */ void initRacerPairHandlers(void) {
    setPairHandlers(&checkPairOvertake, &resolveRacerPair, &advanceAttachedChild, &gByteFlagTable, 0x100);
}
