/* adapted from similar verified C in func_800211C8 in TARZAN (matched), with its names changed by decompdecomp */
s32 osRecvMesg(void *, void *, s32);
u64 osGetTime();
extern s32 D_802B4758;
extern s32 D_802B475C;
extern u8 frameDoneQueue[];

typedef union {
    u64 d;
    struct {
        u32 hi;
        u32 lo;
    } w;
} Time64;

void func_8020964C(void) {
    Time64 t0;
    Time64 t1;
    Time64 diff;

    osRecvMesg(frameDoneQueue, NULL, 0);
    osRecvMesg(frameDoneQueue, NULL, 1);
    t0.d = osGetTime();
    osRecvMesg(frameDoneQueue, NULL, 1);
    t1.d = osGetTime();
    diff.d = t1.d - t0.d;
    D_802B4758 = diff.w.hi;
    D_802B475C = diff.w.lo;
}
