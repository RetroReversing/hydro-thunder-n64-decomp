/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8027E2F8;

/* Returns the 8-byte gate word D_8027E2F8; the caller skips its update when this is zero. */ s32 isUpdateGateOpen(void) {
    return D_8027E2F8;
}
