#include "common_local_source_657129997171.h"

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

M2C_UNK setRaceStatusFlags(M2C_UNK, M2C_UNK);            /* extern */
extern f32 D_8027B4C4;
extern s8 D_8027B4C8;
extern s8 D_8027B4C9;
extern s8 D_8027B4CA;
extern s8 D_8027B4CB;
extern s32 D_8027B4CC;

void func_801E8EC8(f32 arg0, s8 arg1, s8 arg2, s8 arg3, s32 arg4) {
    D_8027B4C8 = arg1;
    D_8027B4C4 = arg0;
    D_8027B4C9 = arg2;
    D_8027B4CA = arg3;
    D_8027B4CB = 0;
    D_8027B4CC = arg4;
    setRaceStatusFlags(1, 0x100);
}
