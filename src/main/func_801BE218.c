#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_801BE808();
s32 func_801B2F48();
extern s32 D_802764E0;

void func_801BE218(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        func_801B2F48(0, 0, 0);
        D_802764E0 = 0;
        func_801BE808();
        return;
    }
    func_801B2F48(0, 0, 1);
    D_802764E0 = 1;
}
