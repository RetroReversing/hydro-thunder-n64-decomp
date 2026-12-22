#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to viMgrMain in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80105960 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800625B8 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021C20 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007F48 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043EB0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* VI manager thread: waits on the retrace message queue, applies the VI context every frame,
 * posts the vertical-retrace message every few frames, and tracks frame counts. */
extern u16 D_802A4CC0;
extern u32 __osViIntrCount, __osBaseCounter;
extern u64 __osCurrentTime;
void *func_802504E0(void);
void __osViSwapContext(void);
u32 osGetCount(void);
void __osTimerInterrupt(void);
void osRecvMesg(s32, void *, s32);
void osSendMesg(s32, s32, s32);

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

/* VI manager thread: waits on the retrace message queue, applies the VI context every frame, posts the vertical-retrace message every few frames, and tracks frame counts. */ void viMgrMain(void *arg0) {
    u16 *retraceMsg = NULL;
    s32 firstFrame = 0;
    u32 ticks;
    void *viCtx;
    void *q;

    viCtx = arg0;
    D_802A4CC0 = F(func_802504E0(), u16, 2);
    if (!D_802A4CC0) {
        D_802A4CC0 = 1;
    }
    firstFrame = 0;
    q = viCtx;
    for (;;) {
        osRecvMesg(F(q, s32, 12), &retraceMsg, 1);
        switch (*retraceMsg) {
        case 13:
            __osViSwapContext();
            if (--D_802A4CC0 == 0) {
                viCtx = func_802504E0();
                if (F(viCtx, s32, 16)) {
                    osSendMesg(F(viCtx, s32, 16), F(viCtx, s32, 20), 0);
                }
                D_802A4CC0 = F(viCtx, u16, 2);
            }
            __osViIntrCount++;
            if (firstFrame) {
                firstFrame = 0;
                ticks = osGetCount();
                __osCurrentTime = ticks;
            }
            ticks = __osBaseCounter;
            __osBaseCounter = osGetCount();
            ticks = __osBaseCounter - ticks;
            __osCurrentTime += ticks;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}
