#include "common.h"

typedef struct MotionState {
    char _pad0[0x70];
    f32 pos[3];
} MotionState;

void func_801ED5C0(MotionState *motion, f32 *vel) {
    f32 p2;
    f32 p1;
    f32 p0;
    f32 __repair_v_1;

    p0 = motion->pos[0];
    p1 = motion->pos[1];
    p0 = p0 + (vel[0]);
    p2 = motion->pos[2];
    p1 = p1 + (vel[1]);
    p2 = p2 + (vel[2]);
    motion->pos[0] = p0;
    motion->pos[1] = p1;
    motion->pos[2] = p2;
}
