/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gEventHandler;

/* Stores the callback that setEventEnabled installs; NULL clears it. */ void setEventHandler(s32 handler) {
    gEventHandler = handler;
}
