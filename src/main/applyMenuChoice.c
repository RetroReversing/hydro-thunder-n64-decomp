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

M2C_UNK switchGameMode(M2C_UNK);                     /* extern */
extern u32 osMemSize;
extern s32 gMenuResult;
extern s32 gMenuChoice;
extern s32 gMemoryTier;

/* Applies the pending menu choice: switches game mode or records the menu result. Returns 1 when the menu is done. */ s32 applyMenuChoice(void) {
    s32 result;

    if (gMenuChoice == 2) {
        gMenuResult = 1;
        return 1;
    }
    if (gMenuChoice == 1) {
        switchGameMode(1);
        return 0;
    }
    if (gMenuChoice == 4) {
        switchGameMode(2);
        return 0;
    }
    if (gMenuChoice == 0) {
        switchGameMode(3);
        return 0;
    }
    if (gMenuChoice == 5) {
        switchGameMode(4);
        return 0;
    }
    result = 0;
    if (gMenuChoice == 3) {
        if (((u32) osMemSize > 0x400000U) && (gMemoryTier >= 3)) {
            switchGameMode(5);
            return 0;
        }
        gMenuResult = 2;
        result = 1;
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return result;
    }
    return result;
}

