/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 gResultsAnimSpeed;
extern f32 gResultsAnimDelay;
extern s32 gResultsAnimFrames;
extern s32 gResultsAnimFlags;

/* Stores the four parameters that drive the results screen animation. */ void setResultsAnimParams(f32 speed, f32 delay, s32 frames, s32 flags) {
    gResultsAnimSpeed = speed;
    gResultsAnimDelay = delay;
    gResultsAnimFrames = frames;
    gResultsAnimFlags = flags;
}
