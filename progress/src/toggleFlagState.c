/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gToggleFlag;

/* Flips gToggleFlag between 0 and 1 (logical NOT of the stored value). */ void toggleFlagState(void) {
    gToggleFlag = gToggleFlag == 0;
}
