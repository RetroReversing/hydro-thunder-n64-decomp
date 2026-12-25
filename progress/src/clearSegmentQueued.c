/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sSegmentQueued;

/* Clears the segment-queued flag so the results screen can queue a new segment request. */ void clearSegmentQueued(void) {
    sSegmentQueued = 0;
}
