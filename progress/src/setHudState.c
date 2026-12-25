/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 hudState;

/* Stores the HUD state and returns TRUE. */ s32 setHudState(s32 state) {
    hudState = state;
    return 1;
}
