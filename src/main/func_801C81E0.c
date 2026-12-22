#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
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

f32 randomJitter();                                /* extern */

/* Starts a jitter state: sets the timer at +0x18 to 30, takes a random jitter offset into +0x20, sets +0x16 to 1 and clears +0x14. */ void func_801C81E0(void *state) {
    M2C_FIELD(state, s16 *, 0x18) = 0x1E;
    M2C_FIELD(state, f32 *, 0x20) = randomJitter();
    M2C_FIELD(state, s16 *, 0x16) = 1;
    M2C_FIELD(state, s8 *, 0x14) = 0;
}

