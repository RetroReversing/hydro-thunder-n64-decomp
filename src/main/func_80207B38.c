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

/* Writes two 16-bit colors into the palette of a HUD texture: firstColor to entry 0 and lastColor to entry 15, located after the image data. Does nothing if the texture has no data. */ void func_80207B38(void *tex, s16 firstColor, s16 lastColor) {
    s32 texData;
    void *palette;

    if (tex != NULL) {
        texData = M2C_FIELD(tex, s32 *, 0x18);
        if (texData != 0) {
            palette = texData + ((u32) (((M2C_FIELD(tex, u16 *, 0xC) + 0xF) & ~0xF) * M2C_FIELD(tex, u16 *, 0xE)) >> 1);
            M2C_FIELD(palette, s16 *, 0) = firstColor;
            M2C_FIELD(palette, s16 *, 0x1E) = lastColor;
        }
    }
}

