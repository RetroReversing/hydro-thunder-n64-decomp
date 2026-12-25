/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Shifts a packed 16-bit value into the high half of a 32-bit fixed-point word (x << 8), in place. */ void shiftFixedUp8(s32 *value) {
    *value <<= 8;
}
