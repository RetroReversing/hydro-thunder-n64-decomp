/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Converts an 8.8 fixed-point duration to whole ticks by dropping the fractional byte. */ u32 fixedToTicks(u32 fixedDuration) {
    return fixedDuration >> 8;
}
