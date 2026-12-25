/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Zeroes the four s32 output values; the first argument is unused. */ void clearFourOutputs(s32 unused0, s32 *out1, s32 *out2, s32 *out3, s32 *out4) {
    *out1 = 0;
    *out2 = 0;
    *out3 = 0;
    *out4 = 0;
}
