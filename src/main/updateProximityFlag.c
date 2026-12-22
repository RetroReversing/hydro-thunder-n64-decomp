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

extern M2C_UNK gHullContactsA;
extern f32 gHullRadius;

/* Sets the flag at +0x1D8 when this object is within a speed- and angle-scaled distance window of its paired object. */ void updateProximityFlag(void *state, s32 angle) {
    f32 windowSize;
    f32 delta;
    f32 absDelta;
    void *parentState;
    void *otherState;

    parentState = M2C_FIELD(state, M2C_UNK **, 0);
    if ((parentState != NULL) && (M2C_FIELD(state, s32 *, 0x1D8) == 0) && (M2C_FIELD(state, s32 *, 0x1E0) == 0) && (M2C_FIELD(state, s32 *, 0x1DC) != 0))
    {
        otherState = M2C_FIELD(parentState, M2C_UNK **, 4);
        if ((otherState != NULL) && (*((M2C_UNK *)((s8 *)&gHullContactsA + (M2C_FIELD(otherState, u16 *, 4) * 8))) != 0) && (M2C_FIELD(otherState, s32 *, 0xEC) != 0))
        {
            windowSize = M2C_FIELD(otherState, f32 *, 0x15C) * 1.4666667f;
            if (windowSize != 0.0f)
            {
                delta = M2C_FIELD(state, f32 *, 4) - M2C_FIELD(otherState, f32 *, 0xF8);
                if (delta >= 0.0f)
                {
                  absDelta = delta;
                }
                else
                {
                    absDelta = -delta;
                }
                if (absDelta < ((windowSize * (((f32) ((0x14000 - angle) & 0xFFFF) * 0.000015258789f * gHullRadius) + 1.5f)) + 500.0f))
                {
                    M2C_FIELD(state, s32 *, 0x1D8) = 1;
                }
            }
        }
    }
}

