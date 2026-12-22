#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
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

void convertPalette(s32, s32, M2C_UNK);          /* extern */
void copyRowsSwapPairs(s32, s32, s32, s32);          /* extern */

/* Loads one paletted texture record into the buffer at *cursor: converts its 256-entry palette to 16-bit, copies the pixel rows after it (odd rows pair-swapped), advances the cursor past both, and returns the buffer start. */
s32 func_80202820(s32 *cursor, s32 record, s32 rowBytes, s32 rowCount) {
    s32 palette;
    s32 paletteBytes;

    palette = record + 0x24;
    record = *cursor;
    convertPalette(palette, record, 0x100);
    palette += 0x400;
    copyRowsSwapPairs(palette, record + 0x200, rowBytes, rowCount);
    paletteBytes = 0x200;
    *cursor = *cursor + paletteBytes + (rowBytes * rowCount);
    return record;
}
