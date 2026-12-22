#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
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

s32 updatePairOvertakeFlag(s32 *, void *, void *); /* matched callee */

/* Checks a racer pair for an overtake in either order. Pairs outside the rank window return 0; otherwise returns the overtake flag found, or 1 if neither order flags one. */
s32 checkPairOvertake(void *racerA, void *racerB) {
    s32 overtakeFlag;
    s32 result;
    void *dataA;
    void *dataB;

    dataB = M2C_FIELD(racerB, M2C_UNK **, 0xC);
    dataA = M2C_FIELD(racerA, M2C_UNK **, 0xC);
    if ((u32) (5 - M2C_FIELD(dataB, s32 *, 0x14)) >= (u32) M2C_FIELD(dataA, u32 *, 0x14)) {
        return 0;
    }
    if ((updatePairOvertakeFlag(&overtakeFlag, dataA, dataB) != 0) || (updatePairOvertakeFlag(&overtakeFlag, dataB, dataA) != 0)) {
        result = overtakeFlag;
    } else {
        result = 1;
    }
    return result;
}

