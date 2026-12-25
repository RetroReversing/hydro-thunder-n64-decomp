/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gEventHandler;

/* Returns the current event handler pointer stored in gEventHandler (0 when no handler is installed). */ s32 getEventHandler(void) {
    return gEventHandler;
}
