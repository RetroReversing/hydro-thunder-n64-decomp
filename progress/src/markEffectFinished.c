/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Sets the effect state byte to 3 (finished); called once an effect's timer reaches zero. */ void markEffectFinished(s8 *state) {
    *state = 3;
}
