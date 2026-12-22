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

M2C_UNK setRotationMatrix2DAlt(void *, s32);                 /* extern */
f32 sampleSurfaceHeight(s32, f32, f32);                   /* extern */
M2C_UNK releaseObjectResources(void *);                      /* extern */
M2C_UNK func_802217C0(void *, M2C_UNK);             /* extern */

/* Advances a floating rock's position and bobbing motion each frame; deactivates it once it sinks below the water surface. */ void updateFloatingRock(void *rock) {
    f32 posZ;
    s32 phase;
    void *motion;

    motion = M2C_FIELD(rock, M2C_UNK **, 0x10);
    M2C_FIELD(rock, f32 *, 0x24) = (f32) (M2C_FIELD(rock, f32 *, 0x24) + M2C_FIELD(motion, f32 *, 0));
    M2C_FIELD(rock, f32 *, 0x28) = (f32) (M2C_FIELD(rock, f32 *, 0x28) + M2C_FIELD(motion, f32 *, 4));
    posZ = M2C_FIELD(rock, f32 *, 0x2C) + M2C_FIELD(motion, f32 *, 8);
    M2C_FIELD(rock, f32 *, 0x2C) = posZ;
    if (M2C_FIELD(rock, f32 *, 0x28) < (sampleSurfaceHeight(M2C_FIELD(rock, s32 *, 0x7C), M2C_FIELD(rock, f32 *, 0x24), posZ) - 10.0f)) {
        M2C_FIELD(rock, s32 *, 0) = (s32) (M2C_FIELD(rock, s32 *, 0) | 1);
        releaseObjectResources(rock);
        return;
    }
    phase = M2C_FIELD(motion, s32 *, 0x10) + M2C_FIELD(motion, s32 *, 0xC);
    M2C_FIELD(motion, s32 *, 0x10) = phase;
    M2C_FIELD(motion, f32 *, 4) = (f32) (M2C_FIELD(motion, f32 *, 4) + -1.0666667f);
    setRotationMatrix2DAlt(rock + 0x24, phase);
    func_802217C0(rock, 0);
}

