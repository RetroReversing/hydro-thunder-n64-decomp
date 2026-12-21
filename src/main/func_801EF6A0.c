#include "common_local_source_657129997288.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osAfterPreNMI();                                /* extern */
extern s32 D_8027B530;
extern s32 D_8027B544;
extern s32 D_8027B548;
extern s32 D_8027B54C;
extern s32 D_8027B550;
extern s32 D_8027B554;

s32 func_801EF6A0(void) {
    D_8027B550 = 0;
    D_8027B554 = 0;
    D_8027B544 = 0;
    D_8027B548 = 0;
    D_8027B54C = 0;
    D_8027B530 = osAfterPreNMI();
    return 1;
}
