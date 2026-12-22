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

M2C_UNK setPairFlagTable(M2C_UNK, s32);                /* extern */
extern s32 sPairOvertakeHandler;
extern s32 sPairResolveHandler;
extern s32 sPairAdvanceHandler;

/* Stores the three racer pair callbacks in globals, then passes the pair flag table and its count to setPairFlagTable. */ void func_8021FE84(s32 overtakeHandler, s32 resolveHandler, s32 advanceHandler, M2C_UNK flagTable, s32 flagCount) {
    sPairOvertakeHandler = overtakeHandler;
    sPairResolveHandler = resolveHandler;
    sPairAdvanceHandler = advanceHandler;
    setPairFlagTable(flagTable, flagCount);
}

