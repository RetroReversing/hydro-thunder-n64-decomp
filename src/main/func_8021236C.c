#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
typedef union { u64 t; struct { u32 hi; u32 lo; } w; } W64;
u64 osGetTime();
void osSendMesg(void *, void *, s32);
extern s8 gBufferRequestPending;
extern s32 gBufferRequestAddr;
extern u32 gBufferRequestTimeHi;
extern u32 gBufferRequestTimeLo;
extern s32 gBufferRequestQueue;

/* Records a buffer address as the pending request, posts a message to the request queue, and stores the time of the post. */ /* Records a buffer address as the pending request, posts a message to the request queue, and stores the time of the post. */ void func_8021236C(s32 bufAddr) {
    s8 *flagPtr;
    W64 t;

    flagPtr = &gBufferRequestPending;
    *flagPtr = 1;
    gBufferRequestAddr = bufAddr;
    osSendMesg(&gBufferRequestQueue, flagPtr, 1);
    t.t = osGetTime();
    gBufferRequestTimeHi = t.w.hi;
    gBufferRequestTimeLo = t.w.lo;
}

