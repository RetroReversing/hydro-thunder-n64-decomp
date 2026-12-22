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

extern void *sFreeBlockList;

/* Returns the total size of the free block list, then spins a short delay loop. */ s32 func_801E9BAC(void) {
    s32 blockSize;
    s32 total;
    s32 delay;
    void *block;

    block = sFreeBlockList;
    total = 0;
    if (block != NULL) {
        do {
            blockSize = M2C_FIELD(block, s32 *, 4);
            block = M2C_FIELD(block, M2C_UNK **, 0xC);
            total += blockSize;
        } while (block != NULL);
    }
    delay = 0xFF;
    do {
        delay -= 1;
    } while (delay >= 0);
    return total;
}

