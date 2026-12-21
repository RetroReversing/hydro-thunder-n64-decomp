/* Partial candidate from function #1451698946054 in project #338; rechecked locally. */
s32 osRecvMesg(void *, void *, s32);
u64 osGetTime();
extern s32 D_802B4758;
extern s32 D_802B475C;
extern u8 frameDoneQueue[];

void func_8020964C(void) {
    u64 t0;
    u64 t1;

    osRecvMesg(frameDoneQueue, NULL, 0);
    osRecvMesg(frameDoneQueue, NULL, 1);
    t0 = osGetTime();
    osRecvMesg(frameDoneQueue, NULL, 1);
    t1 = osGetTime();
    D_802B4758 = (s32)(t1 - t0);
    D_802B475C = (s32)(u32)t1;
    D_802B475C -= (s32)(u32)t0;
}
