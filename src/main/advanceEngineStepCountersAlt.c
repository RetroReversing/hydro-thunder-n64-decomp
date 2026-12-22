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

/* Advances four byte counters at offsets 8-0xB, each wrapping back to 0 after 24 steps. */ void advanceEngineStepCountersAlt(void *counters) {
    u8 step0;
    u8 step1;
    u8 step2;
    u8 step3;

    step0 = M2C_FIELD(counters, u8 *, 8) + 1;
    M2C_FIELD(counters, u8 *, 8) = step0;
    if ((u32) (step0 & 0xFF) >= 0x18U) {
        M2C_FIELD(counters, u8 *, 8) = 0U;
    }
    step1 = M2C_FIELD(counters, u8 *, 9) + 1;
    M2C_FIELD(counters, u8 *, 9) = step1;
    if ((u32) (step1 & 0xFF) >= 0x18U) {
        M2C_FIELD(counters, u8 *, 9) = 0U;
    }
    step2 = M2C_FIELD(counters, u8 *, 0xA) + 1;
    M2C_FIELD(counters, u8 *, 0xA) = step2;
    if ((u32) (step2 & 0xFF) >= 0x18U) {
        M2C_FIELD(counters, u8 *, 0xA) = 0U;
    }
    step3 = M2C_FIELD(counters, u8 *, 0xB) + 1;
    M2C_FIELD(counters, u8 *, 0xB) = step3;
    if ((u32) (step3 & 0xFF) >= 0x18U) {
        M2C_FIELD(counters, u8 *, 0xB) = 0U;
    }
}

