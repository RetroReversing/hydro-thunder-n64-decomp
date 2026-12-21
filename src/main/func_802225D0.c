#include "common_local_source_657129998006.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct { u16 f0; u8 pad[22]; } Slot_80262DAA;
extern Slot_80262DAA D_80262DAA[];
extern s32 gTrackEventIndex;

u16 func_802225D0(void) {
    return D_80262DAA[gTrackEventIndex].f0;
}
