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

M2C_UNK setRaceStatusFlags(M2C_UNK, M2C_UNK);            /* extern */
extern f32 D_8027B4C4;
extern s8 D_8027B4C8;
extern s8 D_8027B4C9;
extern s8 D_8027B4CA;
extern s8 D_8027B4CB;
extern s32 D_8027B4CC;

/* Stores the result fields (time, name index, position, flags, extra) in their globals, clears D_8027B4CB, and raises race status flags 0x100. */ void func_801E8EC8(f32 time, s8 nameIndex, s8 position, s8 flags, s32 extra) {
    D_8027B4C8 = nameIndex;
    D_8027B4C4 = time;
    D_8027B4C9 = position;
    D_8027B4CA = flags;
    D_8027B4CB = 0;
    D_8027B4CC = extra;
    setRaceStatusFlags(1, 0x100);
}

