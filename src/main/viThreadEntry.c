#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void func_80235CAC(void);
void func_8024DDF0(void);
void osCreateMesgQueue(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);
s32 osSetEventMesg(s32, void *, s32);
void osViBlack(s32);
void osViSetMode(s32);
s32 clearFrameBuffers(void);
void initRumblePaks(void);
extern s32 osTvType;
extern char gViModeTable[];
extern char gViEventQueue[];
extern char gViEventMsg[];

/* VI thread: sets up the event queue, waits for the first retrace, blanks the screen, picks a video mode from osTvType (PAL, MPAL or NTSC) and sets it, then starts the game threads. The goto labels are kept for the match. */ void viThreadEntry(void) {
    s32 modeIndex;
    s32 modeOffsetBase;
    s32 modeOffsetSum;
    s32 modeOffset;

    osCreateMesgQueue(gViEventQueue, gViEventMsg, 1);
    osSetEventMesg(0xE, gViEventQueue, 0);
    osRecvMesg(gViEventQueue, 0, 1);
    osViBlack(1);
    clearFrameBuffers();
    if (osTvType == 1) {
        goto block_64;
    }
    if (osTvType < 2) {
        if (osTvType == 0) {
            modeIndex = 0x10;
            goto block_68;
        }
    } else {
        if (osTvType == 2) {
            modeIndex = 0x1E;
            goto block_68;
        }
    }
    modeOffsetBase = modeIndex * 4;
    goto block_6c;
block_64:
    modeIndex = 2;
block_68:
    modeOffsetBase = modeIndex * 4;
block_6c:
    modeOffsetSum = modeOffsetBase + modeIndex;
    modeOffset = modeOffsetSum << 4;
    osViSetMode(modeOffset + (s32)gViModeTable);
    osViBlack(1);
    func_80235CAC();
    initRumblePaks();
    func_8024DDF0();
    for (;;) {
    }
}
