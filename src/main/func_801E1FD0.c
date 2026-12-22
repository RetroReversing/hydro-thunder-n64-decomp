#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void copyHeapStartEntries(void); /* matched callee */
s32 getHeapFreeBytes(void); /* matched callee */
extern s32 gHeapStartSrc;
extern s32 sHeapEnd;

/* Sets gHeapStartSrc and sHeapEnd to base and base + size, each rounded to 32 bytes, then runs the heap setup and returns 1. */ s32 func_801E1FD0(s32 base, s32 size) {
    gHeapStartSrc = (base + 0x1F) & ~0x1F;
    sHeapEnd = (base + size) & ~0x1F;
    copyHeapStartEntries();
    getHeapFreeBytes();
    return 1;
}

