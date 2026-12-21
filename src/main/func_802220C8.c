#include "common_local_source_657129998000.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80262DA5[];
extern s32 gTrackEventIndex;

u8 func_802220C8(void) {
    return *(D_80262DA5 + (gTrackEventIndex * 0x18));
}
