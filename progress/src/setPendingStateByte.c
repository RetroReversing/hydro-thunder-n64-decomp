/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_802B2750;

/* Stores a byte in the pending-state global D_802B2750; no direct callers, so it is reached through a function table. */ void setPendingStateByte(s8 state) {
    D_802B2750 = state;
}
