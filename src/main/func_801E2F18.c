#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sPoolObject;
extern s32 sPoolLimit;

/* If a pool limit is set, clears it along with the current pool object; called when round progress resets. */ void func_801E2F18(void) {
    if (sPoolLimit != 0) {
        sPoolObject = 0;
        sPoolLimit = 0;
    }
}

