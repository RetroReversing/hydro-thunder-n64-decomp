/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8025DF80;
extern s32 D_8025DF84;
extern s32 D_8025DF88;

/* Sets three session flags to 1. */ void enableSessionFlags(void) {
    D_8025DF88 = 1;
    D_8025DF84 = 1;
    D_8025DF80 = 1;
}
