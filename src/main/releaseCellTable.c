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

M2C_UNK releaseCell(s32);                         /* extern */
extern u32 cellCount;
extern void *cellTable;

/* Releases every entry in the cell table by passing the object reached through each cell's 0x9C and 0xD0 pointers to releaseCell. */ void releaseCellTable(void) {
    volatile u64 scratch;
    u32 cellIndex;
    void *cell;

    cell = cellTable;
    cellIndex = 0;
    if (cellCount != 0) {
        do {
            cellIndex += 1;
            releaseCell(M2C_FIELD(M2C_FIELD(M2C_FIELD(cell, M2C_UNK **, 0x9C), M2C_UNK **, 0xD0), s32 *, 8));
            cell += 0xA0;
        } while (cellIndex < (u32) cellCount);
    }
}

