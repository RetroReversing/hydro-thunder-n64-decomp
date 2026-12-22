#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef struct { s32 w0; s32 w1; } Pair;

M2C_UNK addVec2(Pair *, void *, M2C_UNK *);
M2C_UNK scaleVec2(M2C_UNK *, void *, s32);

/* Writes src position plus src velocity times the scalar at +0x10 into out (linear extrapolation) and returns out. */ void *predictPosition2D(void *out, void *src) {
    u8 scaled[0x8];
    Pair sum;

    scaleVec2((M2C_UNK *)scaled, (u8 *)src + 8, *(s32 *)((u8 *)src + 0x10));
    addVec2(&sum, src, (M2C_UNK *)scaled);
    *(Pair *)out = sum;
    return out;
}

