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

extern char gHudElementTable[];

/* Fills HUD element hudIndex (0x60 bytes each in gHudElementTable) with the given parameters and marks it in use; spins while the element is already in use. */ void func_801E34B0(s32 hudIndex, s32 kind, s32 x, s32 y, f32 scale, s32 flags, f32 alpha) {
    void *element;

    element = (hudIndex * 0x60) + gHudElementTable;
    M2C_FIELD(element, s32 *, 8) = kind;
    M2C_FIELD(element, s32 *, 0xC) = x;
    M2C_FIELD(element, s32 *, 0x10) = y;
    M2C_FIELD(element, f32 *, 0x14) = scale;
    M2C_FIELD(element, s32 *, 0x18) = flags;
    M2C_FIELD(element, f32 *, 0x1C) = alpha;
    if (M2C_FIELD(element, s32 *, 0) != 0) {
loop_1:
        goto loop_1;
    }
    M2C_FIELD(element, s32 *, 0) = 1;
    M2C_FIELD(element, s32 *, 4) = 0;
}

