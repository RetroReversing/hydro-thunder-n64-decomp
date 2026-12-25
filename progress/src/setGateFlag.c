/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void noOpWaveStateHook();
s32 setGateFlagFrom();
extern s32 gGateEnabled;

/* Sets the gate on or off: a nonzero disable argument clears gGateEnabled and calls the empty hook noOpWaveStateHook, and zero sets it. The flag written through setGateFlagFrom follows the same state. */
void setGateFlag(s32 arg0, s32 arg1, s32 disable) {
    if (disable != 0) {
        setGateFlagFrom(0, 0, 0);
        gGateEnabled = 0;
        noOpWaveStateHook();
        return;
    }
    setGateFlagFrom(0, 0, 1);
    gGateEnabled = 1;
}
