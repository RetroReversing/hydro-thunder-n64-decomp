#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 retraceCount;
extern s32 gLastRetraceCount;
extern u64 gLastFrameTime;
u64 osGetTime(void);

/* Stores the current retrace count and OS time so later code can measure elapsed frame time. */ void func_8020A560(void) {
    gLastRetraceCount = retraceCount;
    gLastFrameTime = osGetTime();
}
