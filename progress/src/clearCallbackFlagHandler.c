/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8027E300;

/* Table callback with no direct callers: clears the 16-byte callback flag block and returns 1 (success). */ s32 clearCallbackFlagHandler(void) {
    D_8027E300 = 0;
    return 1;
}
