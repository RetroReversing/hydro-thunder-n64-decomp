/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 sceneGroupDepth;

/* Clears sceneGroupDepth to zero; called when the audio engine is started or set up. */ void resetSceneGroupDepth(void) {
    sceneGroupDepth = 0;
}
