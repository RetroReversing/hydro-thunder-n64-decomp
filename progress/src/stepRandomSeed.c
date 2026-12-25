/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sRandomSeed;

/* Advances the linear congruential random seed (multiplier 5, increment 1). */ void stepRandomSeed(void) {
    sRandomSeed = (sRandomSeed * 5) + 1;
}
