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

/* Stores twelve parameters (fields 0x30-0x5C) in HUD element slot, waits while the slot is busy, then marks it active with type 2. */ void setHudElement(s32 slot, s32 field30, s32 field34, s32 field38, s32 field3C, s32 field40, s32 field44, s32 field48, s32 field4C, s32 field50, s32 field54, s32 field58, s32 field5C) {
    void *elem;

    elem = (slot * 0x60) + gHudElementTable;
    M2C_FIELD(elem, s32 *, 0x30) = field30;
    M2C_FIELD(elem, s32 *, 0x34) = field34;
    M2C_FIELD(elem, s32 *, 0x38) = field38;
    M2C_FIELD(elem, s32 *, 0x3C) = field3C;
    M2C_FIELD(elem, s32 *, 0x40) = field40;
    M2C_FIELD(elem, s32 *, 0x44) = field44;
    M2C_FIELD(elem, s32 *, 0x48) = field48;
    M2C_FIELD(elem, s32 *, 0x4C) = field4C;
    M2C_FIELD(elem, s32 *, 0x50) = field50;
    M2C_FIELD(elem, s32 *, 0x54) = field54;
    M2C_FIELD(elem, s32 *, 0x58) = field58;
    M2C_FIELD(elem, s32 *, 0x5C) = field5C;
    if (M2C_FIELD(elem, s32 *, 0) != 0) {
loop_1:
        goto loop_1;
    }
    M2C_FIELD(elem, s32 *, 0) = 1;
    M2C_FIELD(elem, s32 *, 4) = 2;
}

