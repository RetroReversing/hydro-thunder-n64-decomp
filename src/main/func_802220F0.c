#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getTrackEventType(void); /* matched callee */
extern s32 gTrackEventState;
extern s32 gTrackEventIndex;
extern s8 gTrackEventType;

/* Selects track event eventIndex, caches its type from sTrackEventRecords and sets gTrackEventState to 5. */ void func_802220F0(s32 eventIndex) {
    gTrackEventIndex = eventIndex;
    gTrackEventType = getTrackEventType();
    gTrackEventState = 5;
}

