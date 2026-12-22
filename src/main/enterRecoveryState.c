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

M2C_UNK startSoundEffect(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

/* Enters recovery mode (3) with a 30-tick timer. If the object is at rest (+0x58 == 0 and +0x24 == 0.0f), plays the impact sound first. */ void enterRecoveryState(void *state, void *obj) {
    if ((M2C_FIELD(obj, s16 *, 0x58) == 0) && (M2C_FIELD(obj, f32 *, 0x24) == 0.0f)) {
        startSoundEffect(0x1B1, 0xFF, 0, 0x13, 0x66);
    }
    M2C_FIELD(state, s16 *, 0x18) = 0x1E;
    M2C_FIELD(state, s16 *, 0x16) = 3;
    M2C_FIELD(state, s8 *, 0x14) = 1;
}

