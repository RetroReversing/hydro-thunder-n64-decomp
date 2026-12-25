extern s32 retraceCount;
extern s32 gLastRetraceCount;
extern u64 gLastFrameTime;
u64 osGetTime(void);

/* Stores the current retrace count and OS time so later code can measure elapsed frame time. */ void sampleFrameTiming(void) {
    gLastRetraceCount = retraceCount;
    gLastFrameTime = osGetTime();
}
