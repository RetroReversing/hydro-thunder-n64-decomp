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

M2C_UNK setGameMode(M2C_UNK);                     /* extern */
M2C_UNK resetGameModeState(M2C_UNK);                     /* extern */
M2C_UNK func_80228D80(M2C_UNK);                     /* extern */
M2C_UNK setHudEvent(M2C_UNK);                     /* extern */
M2C_UNK func_80229624(M2C_UNK);                     /* extern */
M2C_UNK resetLoadState();                            /* extern */
M2C_UNK resetGameModeToDefault();                            /* extern */
extern s32 sNextModeIndex;
extern s32 sNextModeSlot;
extern s32 sResetPending;

/* Runs resetLoadState each call; if sResetPending is set, clears sNextModeIndex and sNextModeSlot, resets the game mode and HUD event, and returns. Otherwise calls resetGameModeToDefault. */ void resetGameModeIfPending(void) {
    resetLoadState();
    if (sResetPending != 0) {
        sNextModeIndex = -1;
        sNextModeSlot = 0;
        setGameMode(3);
        resetGameModeState(1);
        func_80228D80(0);
        setHudEvent(0);
        func_80229624(1);
        return;
    }
    resetGameModeToDefault();
}

