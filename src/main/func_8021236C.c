#include "common_local_source_657129997772.h"

typedef union { u64 t; struct { u32 hi; u32 lo; } w; } W64;
u64 osGetTime();
void osSendMesg(void *, void *, s32);
extern s8 D_80282EB8;
extern s32 D_80282EBC;
extern u32 D_802AAF30;
extern u32 D_802AAF34;
extern s32 D_802B5A40;

void func_8021236C(s32 arg0) {
    s8 *p;
    W64 t;

    p = &D_80282EB8;
    *p = 1;
    D_80282EBC = arg0;
    osSendMesg(&D_802B5A40, p, 1);
    t.t = osGetTime();
    D_802AAF30 = t.w.hi;
    D_802AAF34 = t.w.lo;
}
