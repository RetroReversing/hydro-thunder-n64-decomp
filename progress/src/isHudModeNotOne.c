/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gHudMode;

/**
 * Returns 1 when the HUD mode is anything other than 1.
 */
s32 isHudModeNotOne(void) {
    return gHudMode != 1;
}
