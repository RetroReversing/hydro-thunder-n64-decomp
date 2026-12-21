#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_80288CED;
extern u8 D_80288CEE;
extern u8 D_80288CEF;

void func_80226E08(u8 *arg0, u8 *arg1, u8 *arg2) {
    *arg0 = D_80288CED;
    *arg1 = D_80288CEE;
    *arg2 = D_80288CEF;
}
