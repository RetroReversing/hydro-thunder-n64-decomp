/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8027E350;
extern s32 D_8027E354;

/* Clears two session flag globals and returns 1 as the success status expected by the table caller. */ s32 resetSessionFlags(void) {
    D_8027E350 = 0;
    D_8027E354 = 0;
    return 1;
}
