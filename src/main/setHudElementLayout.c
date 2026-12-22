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

/* Stores ten layout fields (0x08-0x2C) in HUD element slot, waits while it is busy, then marks it busy and sets its type to 1. */ void setHudElementLayout(s32 slot, s32 field08, s32 field0C, s32 field10, f32 field14, s32 field18, f32 field1C, s32 field20, s32 field24, s32 field28, s32 field2C) {
    void *elem;

    elem = (slot * 0x60) + gHudElementTable;
    M2C_FIELD(elem, s32 *, 8) = field08;
    M2C_FIELD(elem, s32 *, 0xC) = field0C;
    M2C_FIELD(elem, s32 *, 0x10) = field10;
    M2C_FIELD(elem, f32 *, 0x14) = field14;
    M2C_FIELD(elem, s32 *, 0x18) = field18;
    M2C_FIELD(elem, f32 *, 0x1C) = field1C;
    M2C_FIELD(elem, s32 *, 0x20) = field20;
    M2C_FIELD(elem, s32 *, 0x24) = field24;
    M2C_FIELD(elem, s32 *, 0x28) = field28;
    M2C_FIELD(elem, s32 *, 0x2C) = field2C;
    if (M2C_FIELD(elem, s32 *, 0) != 0) {
loop_1:
        goto loop_1;
    }
    M2C_FIELD(elem, s32 *, 0) = 1;
    M2C_FIELD(elem, s32 *, 4) = 1;
}

