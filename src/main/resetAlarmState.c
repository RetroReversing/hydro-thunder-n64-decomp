#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 resetWaveState();
extern s32 gWaveSlotCount;
extern s32 D_8027654C;
extern s32 sEntryType32;
extern s32 sAlarmEmitter;
extern s32 D_80276558;
extern s32 D_802768D8;
extern s32 D_802768DC;
extern s32 D_802768E0;
extern s32 D_802768E4;
extern s32 sAlarmEndFrame;

/* Clears the alarm globals and the six-entry slot table at D_80276558, then resets the wave state. */ void resetAlarmState(void) {
    char *slot;
    u32 i;

    i = 0;
    slot = &D_80276558;
    sEntryType32 = 0;
    sAlarmEmitter = 0;
    D_8027654C = 0;
    gWaveSlotCount = 0;
    D_802768D8 = 0;
    D_802768DC = 0;
    D_802768E0 = 0;
    D_802768E4 = 0;
    sAlarmEndFrame = 0;
    do {
        *(s32 *)slot = 0;
        i += 1;
        slot += 4;
    } while (i < 6U);
    resetWaveState(i);
}

