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

s32 isGapUnder30(f32, f32); /* matched callee */
extern s32 hudState;

/* For two racers in matching states, sets overtakeFlag when objA's 0x28 value is within 30 units of objB's; returns 0 for an invalid pair, 1 otherwise. */ s32 updatePairOvertakeFlag(s32 *overtakeFlag, void *objA, void *objB) {
    if (M2C_FIELD(objA, s32 *, 8) == 3) {
        if (((u32) (hudState - 3) < 2U) && (M2C_FIELD(objB, s32 *, 8) == 5) && ((u32) (M2C_FIELD(objB, s32 *, 0x10) - 1) < 2U)) {
            if (M2C_FIELD(objA, s32 *, 0x10) == 2) {
                if (isGapUnder30(M2C_FIELD(M2C_FIELD(M2C_FIELD(objA, M2C_UNK **, 0), M2C_UNK **, 8), f32 *, 0x28), M2C_FIELD(M2C_FIELD(M2C_FIELD(objB, M2C_UNK **, 0), M2C_UNK **, 8), f32 *, 0x28)) != 0) {
                    *overtakeFlag = 1;
                    return 1;
                }
                goto block_7;
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return 0;
        }
block_7:
        *overtakeFlag = 0;
        return 1;
    }
    return 0;
}

