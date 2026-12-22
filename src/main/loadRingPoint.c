#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
} RingPoint2;

typedef struct {
    s32 idx;
    s32 pad4;
    f32 sx;
    f32 sy;
    f32 ox;
    f32 oy;
    s32 f18;
} RingPointParams;

void rotateVec2ByAngle(void *arg0, s32);
extern s32 pointRingCounts;
extern s32 pointRingPoints;

/* Loads the next point of a wrapping point ring into out, scaling, rotating and offsetting it by params, and stores the new ring index in outIndex. */
void loadRingPoint(void *out, s32 *outIndex, s32 index, RingPointParams *params) {
    RingPoint2 *point;
    RingPoint2 *vec;
    s32 setOffset;

    setOffset = params->idx * 8;
    index += 1;
    index &= -(index != *(s32 *) ((u8 *) &pointRingCounts + setOffset));
    point = (RingPoint2 *) (*(u8 **) ((u8 *) &pointRingPoints + setOffset) + index * 8);
    vec = out;
    vec->x = point->x;
    vec->y = point->y;
    vec->x = vec->x * params->sx;
    vec->y = vec->y * params->sy;
    rotateVec2ByAngle(out, params->f18);
    vec->x = vec->x + params->ox;
    vec->y = vec->y + params->oy;
    *outIndex = index;
}

