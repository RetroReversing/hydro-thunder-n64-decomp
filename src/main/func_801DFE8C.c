#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_801DFAE0();
extern char sViewportSaveSlots[];

/* Loads the saved 0x204-byte state block for viewport slot into the live viewport state. */ void func_801DFE8C(s32 slot) {
    func_801DFAE0((slot * 0x204) + sViewportSaveSlots);
}

