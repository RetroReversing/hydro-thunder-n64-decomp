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

M2C_UNK setEffectTrackMode(M2C_UNK);                     /* extern */
extern M2C_UNK sViewportStates;

/* Reads the flags of one viewport state in sViewportStates and sets the effect track mode from them (4 -> 0, 8 -> 1, 16 -> 2). */ void applyViewportTrackMode(s32 viewport) {
    M2C_UNK trackMode;
    s32 flags;

    flags = *(&sViewportStates + viewport * 0xcc);
    trackMode = 0;
    if ((flags & 4) || (trackMode = 1, ((flags & 8) != 0)) || (trackMode = 2, ((flags & 0x10) != 0))) {
        setEffectTrackMode(trackMode);
    }
}

