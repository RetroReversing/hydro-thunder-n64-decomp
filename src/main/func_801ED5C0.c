#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct MotionState {
    char _pad0[0x70];
    f32 pos[3];
} MotionState;

/* Adds delta to the position stored at offset 0x70 of body (v += delta, per component). */ void func_801ED5C0(MotionState *body, f32 *delta) {
    f32 z;
    f32 y;
    f32 x;
    f32 __repair_v_1;

    x = body->pos[0];
    y = body->pos[1];
    x = x + (delta[0]);
    z = body->pos[2];
    y = y + (delta[1]);
    z = z + (delta[2]);
    body->pos[0] = x;
    body->pos[1] = y;
    body->pos[2] = z;
}

