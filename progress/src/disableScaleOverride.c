/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sScaleOverrideEnabled;

/* Table callback that clears sScaleOverrideEnabled and returns 1 to report success. */ s32 disableScaleOverride(void) {
    sScaleOverrideEnabled = 0;
    return 1;
}
