/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 retraceCount;
extern s32 sSlotClock;

/* Latches the current retrace count as the slot clock. */ void latchSlotClock(void) {
    sSlotClock = retraceCount;
}
