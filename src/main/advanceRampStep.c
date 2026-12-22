#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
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

/* Advances a transition object one step. Steps 0-19 ramp progress (+0.05 per
   step) and drive field 0xC from -3 to 0; steps 20-49 ease progress toward 1
   and drive field 8 from -1.757 to 0. Returns 1 once the step is past the end. */
s32 advanceRampStep(void *transition) {
    f32 progress;
    f32 easedProgress;
    f32 nextProgress;
    u16 step;

    step = M2C_FIELD(transition, u16 *, 6);
    switch (step) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
        progress = M2C_FIELD(transition, f32 *, 0x10) + 0.05f;
        M2C_FIELD(transition, f32 *, 0x10) = progress;
        M2C_FIELD(transition, f32 *, 0xC) = -3.0f - (progress * -3.0f);
        break;
    case 20:
        M2C_FIELD(transition, f32 *, 0x10) = 0.0f;
        /* fallthrough */
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
        easedProgress = M2C_FIELD(transition, f32 *, 0x10);
        nextProgress = easedProgress + ((easedProgress * (1.0f - easedProgress) * 0.180728f) + 0.01f);
        M2C_FIELD(transition, f32 *, 0x10) = nextProgress;
        M2C_FIELD(transition, f32 *, 8) = -1.757f - (nextProgress * -1.757f);
        break;
    default:
        return 1;
    }
    M2C_FIELD(transition, u16 *, 6) = (u16) (M2C_FIELD(transition, u16 *, 6) + 1);
    return 0;
}
