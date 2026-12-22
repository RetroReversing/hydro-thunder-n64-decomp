#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 copyVec3();
extern char savedVec3Buffer[];

/* Copies the stored vec3 (savedVec3Buffer) into dest; does nothing when dest is NULL. */ void func_801E0508(s32 dest) {
    if (dest != 0) {
        copyVec3(dest, savedVec3Buffer);
    }
}

