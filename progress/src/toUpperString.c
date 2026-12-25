/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 toUpperChar(s32); /* matched callee */
/* Converts a NUL-terminated string to upper case in place and returns the same pointer. */ u8 *toUpperString(u8 *str) {
    u8 *p;

    p = str;
    if (*str != 0) {
        do {
            *p = toUpperChar((s32) *p);
            p += 1;
        } while (*p != 0);
    }
    return str;
}
