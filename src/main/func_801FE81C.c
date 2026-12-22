#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 emptyModelVariantHook(s32); /* matched callee */
s32 func_801E2434(void); /* matched callee */
extern s32 modelVariantState;

/* Resets model variant state: stores the current variant state, then calls the variant setup with mode 2. */ void func_801FE81C(void) {
    modelVariantState = func_801E2434();
    emptyModelVariantHook(2);
}

