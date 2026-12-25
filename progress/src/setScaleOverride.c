/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sScaleOverrideEnabled;
extern s32 sScaleOverrideBits;

/* Sets the scale override flag and its value (float bits), returning the previous flag. */ s32 setScaleOverride(s32 enabled, s32 scaleBits) {
    s32 previousEnabled;

    previousEnabled = sScaleOverrideEnabled;
    sScaleOverrideEnabled = enabled;
    sScaleOverrideBits = scaleBits;
    return previousEnabled;
}
