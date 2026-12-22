#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findEntryByName();                                /* extern */
s32 getEntryField24(s32);                             /* extern */

/* Looks up the entry named by the shared name buffer and returns its 24-bit field, or 0 if no entry matches. */ s32 func_801EFBAC(void) {
    s32 entry;

    entry = findEntryByName();
    if (entry == 0) {
        return 0;
    }
    return getEntryField24(entry);
}

