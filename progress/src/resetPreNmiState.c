/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osAfterPreNMI();                                /* extern */
extern s32 gPoolMarkBase;
extern s32 loadGuardFlag;
extern s32 loadGuardPendingA;
extern s32 loadGuardPendingB;
extern s32 D_8027B550;
extern s32 D_8027B554;

/* Clears the pre-NMI state globals, then calls osAfterPreNMI and returns 1. */ s32 resetPreNmiState(void) {
    D_8027B550 = 0;
    D_8027B554 = 0;
    loadGuardFlag = 0;
    loadGuardPendingA = 0;
    loadGuardPendingB = 0;
    gPoolMarkBase = osAfterPreNMI();
    return 1;
}
