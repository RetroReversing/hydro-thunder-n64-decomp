#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 allocObject();                                /* extern */
extern s32 sPoolObject;
extern s32 sPoolLimit;

/* Allocates an object and stores it in sPoolObject, and records limit in sPoolLimit. */ void func_801E2EE0(s32 limit) {
    sPoolObject = allocObject();
    sPoolLimit = limit;
}

