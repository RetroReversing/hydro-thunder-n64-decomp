#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct { u16 f0; u8 pad[22]; } Slot_80262DAA;
extern Slot_80262DAA gTrackEventRecords[];
extern s32 gTrackEventIndex;

/* Returns the u16 time field of the track event record at gTrackEventIndex. */ u16 func_802225D0(void) {
    return gTrackEventRecords[gTrackEventIndex].f0;
}

