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

/* Resets the glow state block at offset 0x43C of an effect: clears its counters and pointers and sets the 0x28 default. */ void func_801AC118(void *effect) {
    void *glow;

    glow = M2C_FIELD(effect, M2C_UNK **, 0x43C);
    if (glow != NULL) {
        M2C_FIELD(glow, s32 *, 0) = 0;
        M2C_FIELD(glow, s32 *, 4) = 0;
        M2C_FIELD(glow, s32 *, 0x24) = 0;
        M2C_FIELD(glow, s32 *, 0x28) = 0;
        M2C_FIELD(glow, s32 *, 0x2C) = 0;
        M2C_FIELD(glow, s32 *, 0x30) = 0;
        M2C_FIELD(glow, s32 *, 0x34) = 0x28;
        M2C_FIELD(glow, s32 *, 0x38) = 0;
    }
}

