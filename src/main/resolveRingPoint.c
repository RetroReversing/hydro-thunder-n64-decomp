#include "decompdecomp_sync_f8e154b45ba0a374e6c2.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct {
    Vec2f *points;
    s32 count;
} RingEntry;

typedef struct {
    s32 ring;
    s32 point;
    f32 scaleX;
    f32 scaleY;
    f32 offsetX;
    f32 offsetY;
    s32 angle;
} RingPointRef;

void *rotateVec2ByAngle(void *, s32); /* matched callee */
extern RingEntry pointRingPoints[];

/* Resolves a ring point reference: looks up the point in the ring table, scales
 * it, rotates it by the reference's angle, offsets it into out, and reports the
 * point's index. */
void resolveRingPoint(Vec2f *out, s32 *pointIndex, RingPointRef *ref) {
    Vec2f *point;

    point = pointRingPoints[ref->ring].points + ref->point;
    out->x = point->x;
    out->y = point->y;
    out->x = out->x * ref->scaleX;
    out->y = out->y * ref->scaleY;
    rotateVec2ByAngle(out, ref->angle);
    out->x = out->x + ref->offsetX;
    out->y = out->y + ref->offsetY;
    *pointIndex = ref->point;
}
