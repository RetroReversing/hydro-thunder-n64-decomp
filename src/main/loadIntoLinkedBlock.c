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

s32 allocLinkedBlock(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK releaseTimedEntry(s32);                         /* extern */
M2C_UNK reallocListBlock(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK memcpy(s32, s32, M2C_UNK);                  /* extern */

/* Allocates a linked block of size bytes, copies src into it, then calls releaseTimedEntry and reallocListBlock to finish the load. */ /* Allocates a linked block of size bytes, copies src into it and flushes the data cache, then finishes the load through reallocListBlock. */ void loadIntoLinkedBlock(s32 src, M2C_UNK size, M2C_UNK tag) {
    s32 block;

    block = allocLinkedBlock(size, tag);
    memcpy(block, src, size);
    releaseTimedEntry(src);
    reallocListBlock(block, size, tag);
}

