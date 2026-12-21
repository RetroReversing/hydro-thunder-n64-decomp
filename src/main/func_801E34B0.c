#include "common.h"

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

extern char gHudElements[];

void func_801E34B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5, f32 arg6) {
    void *temp_v1;

    temp_v1 = (arg0 * 0x60) + gHudElements;
    M2C_FIELD(temp_v1, s32 *, 8) = arg1;
    M2C_FIELD(temp_v1, s32 *, 0xC) = arg2;
    M2C_FIELD(temp_v1, s32 *, 0x10) = arg3;
    M2C_FIELD(temp_v1, f32 *, 0x14) = arg4;
    M2C_FIELD(temp_v1, s32 *, 0x18) = arg5;
    M2C_FIELD(temp_v1, f32 *, 0x1C) = arg6;
    if (M2C_FIELD(temp_v1, s32 *, 0) != 0) {
loop_1:
        goto loop_1;
    }
    M2C_FIELD(temp_v1, s32 *, 0) = 1;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
}
