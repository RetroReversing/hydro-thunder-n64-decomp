/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sFrameCallback;
extern s32 gModeCallback;
extern s32 sFrameCallbackArg;
extern s32 gModeCallbackArg;
extern s32 D_802A8D74;
extern s32 D_802AB124;
extern s32 sFrameCallbackActive;
extern s32 D_802B2E68;
extern s32 D_802BA780;

/* Stores four mode-setup values into their shadow globals (two copies each) and clears sFrameCallbackActive. */ void setModeCallbacks(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sFrameCallback = arg0;
    D_802BA780 = arg0;
    gModeCallback = arg2;
    D_802AB124 = arg2;
    sFrameCallbackArg = arg1;
    D_802B2E68 = arg1;
    gModeCallbackArg = arg3;
    D_802A8D74 = arg3;
    sFrameCallbackActive = 0;
}
