/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Default libm math-error hook. Returns 0, so libmMathError records the error in mathErrno. */ s32 libmDefaultMathHandler(void) {
    return 0;
}
