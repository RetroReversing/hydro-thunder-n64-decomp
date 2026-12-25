/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sRandomSeed;

/* Resets the random seed to its fixed start value; returns 1 for success. */ s32 resetRandomSeed(void) {
    sRandomSeed = 0x789ABCDE;
    return 1;
}
