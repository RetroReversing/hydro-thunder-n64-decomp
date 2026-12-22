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

s32 func_8020685C(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK drawHudText(f32, f32, s32);               /* extern */
s32 formatIntString(M2C_UNK, s32);                    /* extern */
extern M2C_UNK gHudTextBuffer;
extern s32 D_802B2E60;

/* Formats a value as text (float-style or integer, per the HUD flags) and draws it at the given screen position. */ void drawHudNumber(f32 x, f32 y, M2C_UNK value) {
    s32 text;

    if (D_802B2E60 & 0x10) {
        text = func_8020685C(value, &gHudTextBuffer);
    } else {
        text = formatIntString(value, D_802B2E60 & 0x20);
    }
    drawHudText(x, y, text);
}

