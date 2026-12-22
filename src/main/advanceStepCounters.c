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

/* Advances the four byte counters at obj+0x10..+0x13 by one each, wrapping any counter that reaches 24 back to 0. */ void advanceStepCounters(void *obj) {
    u8 counter0;
    u8 counter1;
    u8 counter2;
    u8 counter3;

    if ((obj + 8) != 0) {
        counter0 = M2C_FIELD(obj, u8 *, 0x10) + 1;
        M2C_FIELD(obj, u8 *, 0x10) = counter0;
        if ((u32) (counter0 & 0xFF) >= 0x18U) {
            M2C_FIELD(obj, u8 *, 0x10) = 0U;
        }
        counter1 = M2C_FIELD(obj, u8 *, 0x11) + 1;
        M2C_FIELD(obj, u8 *, 0x11) = counter1;
        if ((u32) (counter1 & 0xFF) >= 0x18U) {
            M2C_FIELD(obj, u8 *, 0x11) = 0U;
        }
        counter2 = M2C_FIELD(obj, u8 *, 0x12) + 1;
        M2C_FIELD(obj, u8 *, 0x12) = counter2;
        if ((u32) (counter2 & 0xFF) >= 0x18U) {
            M2C_FIELD(obj, u8 *, 0x12) = 0U;
        }
        counter3 = M2C_FIELD(obj, u8 *, 0x13) + 1;
        M2C_FIELD(obj, u8 *, 0x13) = counter3;
        if ((u32) (counter3 & 0xFF) >= 0x18U) {
            M2C_FIELD(obj, u8 *, 0x13) = 0U;
        }
    }
}

