/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_802AB12C;

/**
 * Table-called handler that clears a pending state word and reports success.
 */
s32 resetPendingStateHandler(void) {
    D_802AB12C = 0;
    return 1;
}
