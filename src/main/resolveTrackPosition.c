#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sTrackStart;
extern s32 sTrackLength;
extern u32 sPoolObject;

/* Returns the track position after a step of delta: clamps to sPoolObject when it is set, otherwise returns 0 once the step passes the end of the track. */ u32 resolveTrackPosition(u32 pos, s32 delta) {
    u32 result;

    result = pos;
    if (sPoolObject != 0) {
        if ((u32) sPoolObject >= result) {
            if ((u32) (result + delta) >= (u32) (sTrackStart + sTrackLength)) {
                result = sPoolObject;
            }
        }
    } else {
        result &= -((u32) (result + delta) < (u32) (sTrackStart + sTrackLength));
    }
    return result;
}

