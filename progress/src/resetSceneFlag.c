/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_802AB12C;

/* Clears the scene flag word D_802AB12C to zero during scene and audio setup. */ void resetSceneFlag(void) {
    D_802AB12C = 0;
}
