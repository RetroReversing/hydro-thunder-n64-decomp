#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 sActiveSlotSet;
extern s32 sActiveSlotId;
extern s16 D_8027E388;
extern s8 D_8027E38A;
extern s8 D_8027E38B;
extern s32 D_8027E38C;
extern s32 D_8027E390;
extern s32 D_8027E394;
extern f32 D_8027E398;
extern s32 D_8027E39C;
extern s32 D_8027E3A0;
extern s16 D_8027E3A4;
extern s16 D_8027E3A6;
extern s32 D_8027E3A8;
extern s8 D_8027E3AC;
extern s8 D_8027E3AD;
extern s8 D_8027E3AE;
extern s8 D_8027E3AF;
extern f32 D_8027E3B0;
extern s32 D_8027E3B4;
extern s32 D_8027E3B8;
extern s32 D_8027E3BC;
extern s32 *sGameModePtr;

/* Resets the timer and counter globals at 0x8027E374..0x8027E3BC to zero, sets the
   two timers at D_8027E390/94 to 900, the three bytes at D_8027E3AD..AF to 32, and
   the two floats D_8027E398/D_8027E3B0 to their default values. Returns 1. */
s32 resetDriveTimerState(void) {
    f32 defaultValueA;
    f32 defaultValueB;

    defaultValueA = 20.0f;
    defaultValueB = 17.0f;
    {
        s32 *p = &D_8027E39C;
        *p = 0;
        sGameModePtr = p;
    }
    D_8027E390 = 0x384;
    D_8027E394 = 0x384;
    D_8027E3AF = 0x20;
    D_8027E3AE = 0x20;
    D_8027E3AD = 0x20;
    sActiveSlotSet = 0;
    sActiveSlotId = 0;
    D_8027E388 = 0;
    D_8027E38C = 0;
    D_8027E38A = 0;
    D_8027E38B = 0;
    D_8027E3A0 = 0;
    D_8027E3A4 = 0;
    D_8027E3A6 = 0;
    D_8027E3A8 = 0;
    D_8027E3AC = 0;
    D_8027E3B4 = 0;
    D_8027E3B8 = 0;
    D_8027E3BC = 0;
    D_8027E398 = defaultValueA;
    D_8027E3B0 = defaultValueB;
    return 1;
}
