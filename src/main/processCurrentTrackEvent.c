#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getTrackEventType();
s32 func_80222AE4();
s32 updateTrackEventWindow();
s32 func_80225C68();
s32 func_8022EFAC();
extern char sTrackEventRecords[];
extern s32 gTrackEventIndex;
extern u16 gTrackEventCount;

/* Runs the handler for the current track event, chosen by its flag bits in sTrackEventRecords; each handled event bumps gTrackEventCount. Returns 1 only when the 0x10 handler asks for it. */ s32 processCurrentTrackEvent(void) {
    u8 eventFlags;

    if (getTrackEventType() != 0) {
        eventFlags = *(sTrackEventRecords + (gTrackEventIndex * 0x18));
        if (eventFlags & 1) {
            gTrackEventCount += 1;
            func_80222AE4();
            return 0;
        }
        if (eventFlags & 2) {
            gTrackEventCount += 1;
            updateTrackEventWindow();
            return 0;
        }
        if (!(eventFlags & 0x20)) {
            if (eventFlags & 8) {
                gTrackEventCount += 1;
                func_80225C68();
                return 0;
            }
            if (eventFlags & 0x10) {
                gTrackEventCount += 1;
                if (func_8022EFAC() != 0) {
                    return 1;
                }
                goto block_12;
            }
            goto block_11;
        }
block_11:
        gTrackEventCount += 1;
block_12:
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

