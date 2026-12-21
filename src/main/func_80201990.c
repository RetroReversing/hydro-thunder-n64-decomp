#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gRomHandle;
extern s32 D_8027E314;
extern s32 D_8027E318;
extern s32 D_8027E31C;
extern s32 D_8027E320;
extern s32 D_8027E324;

s32 func_80201990(void) {
    gRomHandle = 0;
    D_8027E324 = 0;
    D_8027E314 = 0;
    D_8027E318 = 0;
    D_8027E320 = 0;
    D_8027E31C = 0;
    return 1;
}
