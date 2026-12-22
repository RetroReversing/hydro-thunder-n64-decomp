#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char sTrackEventRecords[];
extern s32 gTrackEventIndex;

/* Returns the type bits (low 6 bits) of the flags byte in the current track event record. */ s32 func_8022212C(void) {
    return *(sTrackEventRecords + (gTrackEventIndex * 0x18)) & 0x3F;
}

