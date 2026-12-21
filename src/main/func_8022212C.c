#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gTrackEventTable[];
extern s32 gTrackEventIndex;

s32 func_8022212C(void) {
    return *(gTrackEventTable + (gTrackEventIndex * 0x18)) & 0x3F;
}
