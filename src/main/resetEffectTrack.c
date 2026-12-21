#include "common_local_source_657129996958.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_801DA094();
s32 updateEffectTrackHeight();
s32 func_801E00C8();
s32 setEffectActive();
extern u16 effectTrackState;
extern u8 effectTrackSlot;
extern char effectSlots[];

/* Deactivates the current effect track's slot when the track state is 1, 2 or 3, then runs the track's cleanup calls and passes arg1 to func_801DA094. */ void resetEffectTrack(s32 arg0, s32 arg1) {
    if ((effectTrackState == 1 || effectTrackState == 2) || ((effectTrackState & 0xFFFF) == 3)) {
        func_801E00C8();
        setEffectActive((effectTrackSlot * 0x330) + effectSlots, 0);
    }
    updateEffectTrackHeight();
    func_801DA094(arg1);
}
