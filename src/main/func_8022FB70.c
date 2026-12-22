#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 toUpperChar(s32); /* matched callee */
/* Converts a NUL-terminated string to upper case in place and returns the same pointer. */ u8 *func_8022FB70(u8 *str) {
    u8 *p;

    p = str;
    if (*str != 0) {
        do {
            *p = toUpperChar((s32) *p);
            p += 1;
        } while (*p != 0);
    }
    return str;
}

