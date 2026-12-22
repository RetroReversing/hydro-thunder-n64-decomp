#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void latchTrackHeight(void *); /* matched callee */
M2C_UNK Amemset(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 findBoundsNodeAt(s32 *, f32 *, M2C_UNK);           /* extern */
M2C_UNK updateTrackSample(s32, f32 *, void *);          /* extern */
M2C_UNK copyVec3(s32, void *);                 /* extern */
extern void *gTrackPoints;
extern u32 gTrackPointCount;

/* Copies track point (pointOffset ahead of the effect's current track index)
 * into the effect: heading, start position and sample state. Optionally
 * re-finds the bounds node under the point and refreshes the sample. */
void loadEffectTrack(void *effect, s32 pointOffset, s32 searchNode) {
    f32 pos[2];
    s32 node;
    u32 pointIndex;
    void *sample;
    void *point;

    pointIndex = M2C_FIELD(effect, s32 *, 0x20) + pointOffset;
    if ((u32) gTrackPointCount >= pointIndex) {
        point = gTrackPoints + ((pointIndex * 0x14) - 0x14);
    } else {
        point = gTrackPoints;
    }
    copyVec3(M2C_FIELD(effect, s32 *, 0x50) + 0x24, point + 4);
    M2C_FIELD(effect, s32 *, 0x14C) = (s32) M2C_FIELD(point, u16 *, 0x10);
    pos[0] = M2C_FIELD(point, f32 *, 4);
    pos[1] = M2C_FIELD(point, f32 *, 0xC);
    Amemset(effect + 0xEC, 0, 0x38);
    if ((searchNode != 0) && (findBoundsNodeAt(&node, pos, 0) != 0)) {
        sample = effect + 0xE4;
        updateTrackSample(node, pos, sample);
        latchTrackHeight(sample);
    }
}
