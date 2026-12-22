#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 objectPoolBase;

/* Returns the address of object slot index in objectPoolBase; each slot is 0xB0 bytes. */ s32 func_80224F64(s32 index) {
    return objectPoolBase + (index * 0xB0);
}

