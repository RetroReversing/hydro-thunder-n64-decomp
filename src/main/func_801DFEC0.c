#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 saveViewportState();
extern char sViewportSaveSlots[];

/* Saves the current viewport state into the given slot of sViewportSaveSlots (0x204 bytes per slot). */ void func_801DFEC0(s32 slot) {
    saveViewportState((slot * 0x204) + sViewportSaveSlots);
}

