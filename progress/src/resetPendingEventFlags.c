/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80277174;
extern s32 D_80277178;

/* Sets the pending-event flag D_80277174 to 1 and clears D_80277178 (purpose of both flags not yet known). */ void resetPendingEventFlags(void) {
    D_80277174 = 1;
    D_80277178 = 0;
}
