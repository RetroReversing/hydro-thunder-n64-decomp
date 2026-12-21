#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 removeWorkerEntry(s32); /* matched callee */
void func_8023310C(s32 arg0) {
    removeWorkerEntry(arg0 & 0xFFFF);
}
