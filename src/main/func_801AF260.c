#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void func_801AF164(void *);
void func_801AEDC4(void *, s32, s32, s32);

/* Refreshes the vehicle's state with func_801AF164, then runs the steering update with the remaining arguments. */ void func_801AF260(void *vehicle, s32 arg1, s32 arg2, s32 arg3) {
    func_801AF164(vehicle);
    func_801AEDC4(vehicle, arg1, arg2, arg3);
}

