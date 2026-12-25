/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gModeCallback;
extern s32 gModeCallbackArg;

/* Sets the callback that the main mode loop calls, and the argument it receives. */ void setModeCallback(s32 callback, s32 callbackArg) {
    gModeCallback = callback;
    gModeCallbackArg = callbackArg;
}
