/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gSubsystemState;

/* Init step for a table-driven subsystem: clears gSubsystemState and returns the fixed success code 1234. */ s32 initSubsystemStub(void) {
    gSubsystemState = 0;
    return 0x4D2;
}
