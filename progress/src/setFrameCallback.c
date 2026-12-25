/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sFrameCallback;
extern s32 sFrameCallbackArg;
extern s32 sFrameCallbackActive;

/* Stores the per-frame callback and its argument, then marks the callback active. */ void setFrameCallback(s32 callback, s32 callbackArg) {
    sFrameCallback = callback;
    sFrameCallbackArg = callbackArg;
    sFrameCallbackActive = 1;
}
