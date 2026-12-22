#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* Per-frame callback for an aux object: advances the stored yaw by 0xDA, rebuilds the yaw matrix, and updates the object's transform from it. */ void func_801BA16C(void *obj) {
    u8 matrix[0x28];
    s32 *aux;
    s32 yaw;

    aux = *(s32 **)((s8 *)obj + 0x10);
    yaw = *aux + 0xDA;
    *aux = yaw;
    buildYawMatrix((void *)matrix, yaw);
    func_801EECA8((void *)((s8 *)obj + 0x30), (void *)matrix, (s8 *)aux + 4);
    func_802217C0(obj, 0);
}

