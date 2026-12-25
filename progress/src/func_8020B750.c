typedef unsigned long long OSTime;
typedef struct { u8 b[0x40]; } TaskRec;
extern OSTime osGetTime(void);
extern void waitForMesgQueue(void);
extern s32 osRecvMesg(void *, void *, s32);
extern void osViSwapBuffer(void *);
extern void __osViSwapContext(void);
extern void osWritebackDCacheAll(void);
extern void postBufferRequest(s32);
extern void tickEntryList(void);
extern void updateTimedEntryList(void);
extern s32 retraceCount;
extern void *D_8025F520[];
extern s32 D_8025F52C;
extern s32 D_8025F584;
extern s32 D_8025F59C;
extern s32 D_8025F5A0;
extern s32 D_8025F5B4;
extern s32 D_8025F638;
extern u8 frameDoneQueue[];
extern OSTime D_802B6298;
extern u8 D_802BA508[];
extern s8 D_802CA264;
extern OSTime D_802CB930;
extern TaskRec D_802CB938[];

void func_8020B750(s32 arg0, s32 arg1, OSTime arg2) {
    if (D_8025F5B4 != 0) {
        waitForMesgQueue();
        D_802CA264 = 0;
        osRecvMesg(D_802BA508, NULL, 1);
        D_802CB930 = osGetTime();
        D_8025F584 = D_802CB930 - D_802B6298;
    }
    D_8025F59C++;
    if (D_8025F59C >= D_8025F52C) {
        D_8025F59C = 0;
    }
    D_8025F5A0 ^= 1;
    while (retraceCount < D_8025F638 + 2) {
        osRecvMesg(frameDoneQueue, NULL, 1);
    }
    if (D_8025F52C == 3) {
        osViSwapBuffer(D_8025F520[(D_8025F59C + 1) % D_8025F52C]);
    } else {
        osViSwapBuffer(D_8025F520[D_8025F59C]);
        __osViSwapContext();
    }
    D_8025F638 = retraceCount;
    osWritebackDCacheAll();
    postBufferRequest((s32) &D_802CB938[D_8025F5A0 ^ 1]);
    D_802CA264 = 1;
    D_8025F5B4 = 1;
    D_802B6298 = osGetTime();
    tickEntryList();
    updateTimedEntryList();
}
