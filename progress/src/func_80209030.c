void initFreeBlockList(s32);
void resetEntryLists(void);
void clearFrameBuffers(void);
extern u32 osMemSize;
extern s32 sTrackStart;
extern s32 sTrackLength;
extern s32 D_8025F520;
extern s32 D_8025F524;
extern s32 D_8025F528;
extern s32 D_8025F52C;
extern s32 D_8025F530;
extern s32 D_8025F534;
extern s32 gBlockPoolSize;
extern s32 gHeapStartSrc;
extern s32 gWorkHeapStart;
extern s32 gHeapStart;

void func_80209030(void) {
    if (osMemSize > 0x400000U) {
        D_8025F520 = 0x804CB000;
        D_8025F524 = 0x80516000;
        D_8025F528 = 0x80561000;
        D_8025F530 = 0x80480000;
        D_8025F52C = 3;
        D_8025F534 = 0x80667E00;
        gBlockPoolSize = 0x80000;
    } else {
        D_8025F520 = 0x80113400;
        D_8025F524 = 0x80138C00;
        D_8025F530 = 0x800EDC00;
        D_8025F52C = 2;
        D_8025F534 = 0x8002DC00;
        gBlockPoolSize = 0x60000;
    }
    clearFrameBuffers();
    initFreeBlockList(D_8025F534);
    sTrackStart = 0x8008DC00;
    sTrackLength = 0x60000;
    gWorkHeapStart = gHeapStart;
    gHeapStartSrc = gHeapStart;
    resetEntryLists();
}
