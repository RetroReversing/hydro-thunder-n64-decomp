#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initTrackViewAt();
s32 updateEffectTrackHeight();
s32 clearLocalVehicle();
s32 setEffectActive();
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern char effectSlots[];

/* Deactivates the current effect track's slot when the track state is 1, 2 or 3, then runs the track's cleanup calls and passes arg1 to initTrackViewAt. */ void resetEffectTrack(s32 arg0, s32 arg1) {
    if ((effectTrackState == 1 || effectTrackState == 2) || ((effectTrackState & 0xFFFF) == 3)) {
        clearLocalVehicle();
        setEffectActive((effectTrackSlot * 0x330) + effectSlots, 0);
    }
    updateEffectTrackHeight();
    initTrackViewAt(arg1);
}

