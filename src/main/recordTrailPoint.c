#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern f32 trailX;
extern f32 trailZ;
extern s32 trailTail;
extern s32 trailHead;

/* Appends node's x and z (offsets 0 and 8) to the 30-entry trail ring, advancing the tail and dropping the oldest point when the ring is full. */ void recordTrailPoint(void *node) {
    s32 nextHead;
    s32 nextTail;
    s32 ringOffset;

    nextHead = trailHead + 1;
    trailHead = nextHead;
    if (nextHead == 0x1E) {
        trailHead = 0;
    }
    if (trailTail == trailHead) {
        nextTail = trailTail + 1;
        trailTail = nextTail;
        if (nextTail == 0x1E) {
            trailTail = 0;
        }
    }
    ringOffset = trailHead * 2;
    *((f32 *)&trailX + ringOffset) = M2C_FIELD(node, f32 *, 0);
    *((f32 *)&trailZ + ringOffset) = M2C_FIELD(node, f32 *, 8);
}

