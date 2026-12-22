#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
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

/* Samples a table of `count` floats at fractional index `pos`, linearly interpolating
 * between neighbours. Indices below 0 return the first entry; past the end, the last entry. */
f32 func_80232B98(f32 *table, f32 pos, s32 count) {
    s32 index;
    void *entry;

    index = (s32) pos;
    if (pos <= 0.0f) {
        return *table;
    }
    if (index >= (count - 1)) {
        return M2C_FIELD(((count * 4) + (s8 *)table), f32 *, -4);
    }
    pos = pos - (f32) index;
    entry = (void *) (((index * 4)) + (s32) table);
    return (M2C_FIELD(entry, f32 *, 0) * (1.0f - pos)) + (M2C_FIELD(entry, f32 *, 4) * pos);
}
