#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void buildMatrixFromAngles(void *, s32, s32, s32, void *);
void buildMatrixFromVectors(void *, void *, void *, void *);

/* Rebuilds the object's orientation matrix: from its angles when the mode is 1, otherwise from its basis vectors. Returns the object. */ void *refreshOrientationMatrix(void *obj) {
    if (*(s32 *)((s8 *)obj + 0x9C) != 1) {
        buildMatrixFromVectors(obj, (s8 *)obj + 0x6C, (s8 *)obj + 0x78, (s8 *)obj + 0x84);
        return obj;
    }
    buildMatrixFromAngles(obj, *(s32 *)((s8 *)obj + 0x90), *(s32 *)((s8 *)obj + 0x94), *(s32 *)((s8 *)obj + 0x98), (s8 *)obj + 0x6C);
    return obj;
}
